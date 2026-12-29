/*
 * Problem: Binary Search (LeetCode 704)
 * Approach: Maintain search bounds [low, high] on a sorted array, checking
 *           mid = low + (high - low) / 2 and halving the range each step.
 * Time Complexity:  O(log n)
 * Space Complexity: O(1)
 * Edge Cases:
 *   - Empty array (n == 0): returns -1
 *   - Target absent or outside [nums[0], nums[n - 1]]: returns -1
 */

#include <iostream>
#include <vector>

using namespace std;
using ll = long long;

class Solution {
public:
    int search(vector<int> &nums, int target) {
        int n = static_cast<int>(nums.size());
        int low = 0;
        int high = n - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (target > nums[mid]) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return -1;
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
        int target;
        cin >> target;
        cout << -1 << "\n";
        return 0;
    }

    vector<int> nums(n);
    for (int i = 0; i < n; ++i) {
        cin >> nums[i];
    }

    int target;
    cin >> target;

    Solution sol;
    cout << sol.search(nums, target) << "\n";

    return 0;
}
