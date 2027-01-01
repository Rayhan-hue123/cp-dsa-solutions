/*
 * Problem: Lower Bound (Manual vs. STL)
 * Approach: Find the first index with element >= target (or nums.size() if none),
 *           keeping the manual binary search active and the STL equivalent commented.
 * Time Complexity:  O(log n)
 * Space Complexity: O(1)
 * Edge Cases:
 *   - All elements < target: returns nums.size() (n)
 *   - Empty vector: returns 0
 */

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl '\n'

int binarysearch(vector<int> &nums, int target)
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

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int n, k;
    cin >> n >> k;
    vector<int> nums(n);
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    int ans = binarysearch(nums, k);
    cout << ans << endl;
    return 0;
}
