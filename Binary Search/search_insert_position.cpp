/*
 * Problem: Search Insert Position (LeetCode 35)
 * Approach: Lower-bound binary search on a sorted vector to find the first
 *           index where nums[i] >= target (or nums.size() if all elements
 *           are smaller), keeping the manual implementation active and the
 *           STL equivalent commented.
 * Time Complexity:  O(log n)
 * Space Complexity: O(1)
 * Edge Cases:
 *   - target smaller than all elements: returns 0
 *   - target larger than all elements: returns nums.size()
 *   - duplicates present: returns index of first occurrence
 */

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl '\n'

class Solution
{
public:
    int searchInsert(vector<int> &nums, int target)
    {
        int low = 0, high = static_cast<int>(nums.size()) - 1;
        int ans = static_cast<int>(nums.size());

        while (low <= high)
        {
            int mid = low + (high - low) / 2;

            if (nums[mid] >= target)
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }

        return ans;

        // STL equivalent:
        // auto it = lower_bound(nums.begin(), nums.end(), target);
        // return static_cast<int>(it - nums.begin());

        // Specific search area [l, r) example:
        // /* search in specific search area */
        // auto it = lower_bound(nums.begin() + 2, nums.begin() + 4, target);
        // return static_cast<int>(it - nums.begin());
    }
};

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int n, target;
    cin >> n >> target;

    vector<int> nums(n);
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    Solution sol;
    cout << sol.searchInsert(nums, target) << endl;

    return 0;
}
