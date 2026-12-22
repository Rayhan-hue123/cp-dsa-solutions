// Problem: LeetCode 7 - Reverse Integer
// Approach: Digit-by-digit reversal with 32-bit signed overflow guards before
//           multiplying by 10 (avoids 64-bit types and magic-number ambiguity).
// Time Complexity:  O(log10(|x|))
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int reverse(int x) {
        int rev = 0;

        constexpr int max_div = INT_MAX / 10;
        constexpr int min_div = INT_MIN / 10;
        constexpr int max_rem = INT_MAX % 10; // 7
        constexpr int min_rem = INT_MIN % 10; // -8

        while (x != 0) {
            int pop = x % 10;
            x /= 10;

            if (rev > max_div || (rev == max_div && pop > max_rem)) {
                return 0;
            }
            if (rev < min_div || (rev == min_div && pop < min_rem)) {
                return 0;
            }

            rev = rev * 10 + pop;
        }

        return rev;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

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
