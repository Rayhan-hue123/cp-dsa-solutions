// Problem: LeetCode 125 - Valid Palindrome
// Approach: Two-pointer scan from both ends, skipping non-alphanumeric
//   characters and comparing lowercase values in place.
//
// Time Complexity:  O(n), where n is s.length()
// Space Complexity: O(1) extra space

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0;
        int r = static_cast<int>(s.length()) - 1;

        while (l < r) {
            unsigned char cl = static_cast<unsigned char>(s[l]);
            unsigned char cr = static_cast<unsigned char>(s[r]);

            if (!isalnum(cl)) {
                l++;
            } else if (!isalnum(cr)) {
                r--;
            } else if (tolower(cl) != tolower(cr)) {
                return false;
            } else {
                l++;
                r--;
            }
        }

        return true;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    string s;
    if (!getline(cin, s)) {
        return 0;
    }

    Solution sol;
    cout << (sol.isPalindrome(s) ? "true" : "false") << '\n';

    return 0;
}
