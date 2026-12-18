#include <bits/stdc++.h>
using ll = long long;
using namespace std;

/*
 * Problem: Rotate Array (Right Rotation by k steps)
 * Approach: Pure manual two-pointer reversal using swap()
 * Time Complexity:  O(n)
 * Space Complexity: O(1)
 */

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = (int)nums.size();
        if (n == 0) {
            return;
        }

        k %= n;
        if (k == 0) {
            return;
        }

        // 1. Reverse the entire array
        int l = 0;
        int r = n - 1;
        while (l < r) {
            swap(nums[l], nums[r]);
            l++;
            r--;
        }

        // 2. Reverse the first k elements
        l = 0;
        r = k - 1;
        while (l < r) {
            swap(nums[l], nums[r]);
            l++;
            r--;
        }

        // 3. Reverse the remaining n - k elements
        l = k;
        r = n - 1;
        while (l < r) {
            swap(nums[l], nums[r]);
            l++;
            r--;
        }
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int n, k;
    if (!(cin >> n >> k)) {
        return 0;
    }

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;
    sol.rotate(nums, k);

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << ' ';
        }
        cout << nums[i];
    }
    cout << '\n';

    return 0;
}
