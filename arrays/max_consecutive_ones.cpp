#include <bits/stdc++.h>
using ll = long long;
using namespace std;

/*
 * Problem: Max Consecutive Ones
 * Approach: Single-pass sliding streak counter
 * Time Complexity:  O(n)
 * Space Complexity: O(1)
 */

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxi = 0;
        int count = 0;

        for (int i = 0; i < (int)nums.size(); i++) {
            if (nums[i] == 1) {
                count++;
                maxi = max(maxi, count);
            } else {
                count = 0;
            }
        }

        return maxi;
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
    cout << sol.findMaxConsecutiveOnes(nums) << '\n';

    return 0;
}
