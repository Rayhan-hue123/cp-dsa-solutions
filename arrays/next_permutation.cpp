/*
 * Problem: Next Permutation (Striver A2Z DSA / LeetCode 31)
 * Approach:
 *   1. Scan right-to-left for the first index 'ind' where nums[i] < nums[i + 1].
 *   2. If no such index exists (ind == -1), reverse the entire array and return.
 *   3. Otherwise, scan from the right to find the first element > nums[ind],
 *      swap them, and reverse the suffix from ind + 1 to the end.
 * Time Complexity: O(n) — at most three linear passes over the array
 * Space Complexity: O(1) auxiliary space
 */

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void nextPermutation(vector<int>& nums) {
    int ind = -1;
    int n = nums.size();

    for (int i = n - 2; i >= 0; i--) {
        if (nums[i] < nums[i + 1]) {
            ind = i;
            break;
        }
    }

    if (ind == -1) {
        reverse(nums.begin(), nums.end());
        return;
    }

    for (int i = n - 1; i > ind; i--) {
        if (nums[i] > nums[ind]) {
            swap(nums[i], nums[ind]);
            break;
        }
    }

    reverse(nums.begin() + ind + 1, nums.end());
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    nextPermutation(nums);

    for (int i = 0; i < n; i++) {
        if (i > 0) cout << ' ';
        cout << nums[i];
    }
    cout << '\n';

    return 0;
}
