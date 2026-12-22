// Problem: LeetCode 9 - Palindrome Number
// Approach: Half-reversal math check. Reject negative numbers and non-zero
//           numbers ending in 0 upfront, then reverse only the second half of
//           the digits until rev >= x. Compare halves for even/odd lengths.
//
// Dry runs:
//   - x = 1221:
//       iter 1: rev = 1,  x = 122  (122 > 1)
//       iter 2: rev = 12, x = 12   (12 > 12 is false -> stop)
//       x == rev (12 == 12) -> true
//   - x = 121:
//       iter 1: rev = 1,  x = 12   (12 > 1)
//       iter 2: rev = 12, x = 1    (1 > 12 is false -> stop)
//       x == rev / 10 (1 == 12 / 10) -> true
//   - x = 10:
//       x % 10 == 0 && x != 0 -> false
//
// Time Complexity:  O(log10(x)) (roughly half the digits)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        // Negative numbers cannot be palindromes; numbers ending in 0 (except 0)
        // would require a leading 0 when reversed, which isn't valid.
        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        int rev = 0;

        // Build the reversed second half while x still has more digits than rev.
        while (x > rev) {
            int pop = x % 10;
            x /= 10;
            rev = rev * 10 + pop;
        }

        // Even digit count: halves match directly (1221 -> x = 12, rev = 12).
        // Odd digit count:  drop the middle digit from rev (121 -> x = 1, rev / 10 = 1).
        return x == rev || x == rev / 10;
    }
};

int main() {
    // Fast I/O for local and judge testing
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Redirect standard I/O to local files when running outside an online judge
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int x;
    if (!(cin >> x)) {
        return 0;
    }

    Solution sol;
    cout << (sol.isPalindrome(x) ? "true" : "false") << '\n';

    return 0;
}
