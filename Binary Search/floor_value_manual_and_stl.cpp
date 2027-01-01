/*
 * Problem: Floor Value (Largest Element <= Target)
 * Approach: Binary search a sorted vector for the largest value <= target
 *           (returns -1 if no such element exists), keeping the manual
 *           implementation active and the STL equivalent commented.
 * Time Complexity:  O(log n)
 * Space Complexity: O(1)
 * Edge Cases:
 *   - Empty vector: returns -1
 *   - All elements > target: returns -1
 *   - Duplicates present: returns the value (largest <= target)
 */

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl '\n'

int floorvalue(const vector<int> &nums, int target)
{
    if (nums.empty())
        return -1;

    int low = 0, high = static_cast<int>(nums.size()) - 1;
    int ans = -1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        if (nums[mid] <= target)
        {
            ans = nums[mid];
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return ans;

    // STL equivalent (using upper_bound):
    // auto it = upper_bound(nums.begin(), nums.end(), target);
    // return (it == nums.begin()) ? -1 : *prev(it);

    // Specific search area [l, r) example:
    // /* search in specific search area */
    // auto first = nums.begin() + 2;
    // auto last = nums.begin() + 4;
    // auto it = upper_bound(first, last, target);
    // return (it == first) ? -1 : *prev(it);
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

    cout << floorvalue(nums, k) << endl;
    return 0;
}
