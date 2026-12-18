#include <bits/stdc++.h>
using ll = long long;
using namespace std;

/*
 * Problem: 832. Left Rotate Array by One (takeUforward)
 * Approach: Single-pass in-place shift
 * Time Complexity:  O(n)
 * Space Complexity: O(1)
 */

class Solution {
public:
    void rotateArrayByOne(vector<int>& nums) {
        int n = (int)nums.size();
        if (n <= 1) {
            return;
        }

        int temp = nums[0];
        for (int i = 1; i < n; i++) {
            nums[i - 1] = nums[i];
        }
        nums[n - 1] = temp;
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
    sol.rotateArrayByOne(nums);

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << ' ';
        }
        cout << nums[i];
    }
    cout << '\n';

    return 0;
}
