// Problem: LeetCode 7 - Reverse Integer
// Approach: Digit-by-digit reversal using modulo/division and 32-bit signed
//           overflow guards BEFORE multiplying rev by 10 (avoids 64-bit types
//           and signed overflow undefined behavior).
// Example dry run: x = -123
//   iter 1: pop = -3, x = -12, rev = -3
//   iter 2: pop = -2, x = -1,  rev = -32
//   iter 3: pop = -1, x = 0,   rev = -321 -> returns -321
// Edge cases:
//   - Trailing zeros: x = -120 -> -21 (leading zeros drop naturally)
//   - Overflow: returns 0 (e.g., 1534236469 -> 0)
// Time Complexity:  O(log10(|x|))  (at most 10 steps for 32-bit int)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int reverse(int x) {
        int rev = 0; // Accumulates the reversed digits

        // Precompute 32-bit signed int limits so we can check before * 10
        constexpr int max_div = INT_MAX / 10; // 214748364
        constexpr int min_div = INT_MIN / 10; // -214748364
        constexpr int max_rem = INT_MAX % 10; // 7  (last digit of 2147483647)
        constexpr int min_rem = INT_MIN % 10; // -8 (last digit of -2147483648)

        while (x != 0) {
            // Pop last digit (keeps sign in C++, e.g. -123 % 10 == -3)
            int pop = x % 10;
            // Drop last digit from x
            x /= 10;

            // Upper overflow check: rev * 10 + pop would exceed INT_MAX
            if (rev > max_div || (rev == max_div && pop > max_rem)) {
                return 0;
            }
            // Lower overflow check: rev * 10 + pop would go below INT_MIN
            if (rev < min_div || (rev == min_div && pop < min_rem)) {
                return 0;
            }

            // Safe to append pop to rev
            rev = rev * 10 + pop;
        }

        return rev;
    }
};

int main() {
    // Fast I/O for local/judge testing
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Local file redirection (disabled on online judges)
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int x;
    if (!(cin >> x)) {
        return 0;
    }

    Solution sol;
    cout << sol.reverse(x) << '\n';

    return 0;
}
