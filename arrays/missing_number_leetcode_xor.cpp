#include <bits/stdc++.h>
using ll = long long;
using namespace std;

/*
 * Problem: Missing Number (LeetCode 268)
 * Approach: Single-pass XOR cancellation
 * Time Complexity:  O(n)
 * Space Complexity: O(1)
 */

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = (int)nums.size();
        int xorVal = 0;

        for (int i = 0; i < n; i++) {
            xorVal = xorVal ^ (i + 1) ^ nums[i];
        }

        return xorVal;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int n;
    if (!(cin >> n)) {
        return 0;
    }

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;
    cout << sol.missingNumber(nums) << '\n';

    return 0;
}
