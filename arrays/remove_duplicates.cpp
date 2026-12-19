#include <bits/stdc++.h>
using ll = long long;
using namespace std;

/*
 * Problem: Remove Duplicates from Sorted Array
 * Approach: Two-pointer in-place overwrite
 * Time Complexity:  O(n)
 * Space Complexity: O(1)
 */

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = (int)nums.size();
        if (n == 0) {
            return 0;
        }

        int i = 0;
        for (int j = 1; j < n; j++) {
            if (nums[j] != nums[i]) {
                nums[i + 1] = nums[j];
                i++;
            }
        }

        return i + 1;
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
    int k = sol.removeDuplicates(nums);

    cout << k << '\n';
    for (int i = 0; i < k; i++) {
        if (i > 0) {
            cout << ' ';
        }
        cout << nums[i];
    }
    cout << '\n';

    return 0;
}
