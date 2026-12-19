#include <bits/stdc++.h>
using ll = long long;
using namespace std;

/*
 * Problem: Maximum Subarray (LeetCode 53)
 * Approach: Kadane's Algorithm (running sum with negative reset)
 * Time Complexity:  O(n)
 * Space Complexity: O(1)
 */

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        ll sum = 0;
        ll maxi = LLONG_MIN;
        int n = static_cast<int>(nums.size());

        for (int i = 0; i < n; i++) {
            sum += nums[i];
            maxi = max(maxi, sum);

            if (sum < 0) {
                sum = 0;
            }
        }

        return static_cast<int>(maxi);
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
    if (!(cin >> n) || n <= 0) {
        return 0;
    }

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;
    cout << sol.maxSubArray(nums) << '\n';
    return 0;
}
