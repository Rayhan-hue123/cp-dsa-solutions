#include <bits/stdc++.h>
using ll = long long;
using namespace std;

/*
 * Problem: Majority Element (> n / 2 occurrences)
 * Approach: Boyer-Moore Voting Algorithm (candidate selection + verification)
 * Time Complexity:  O(n)
 * Space Complexity: O(1)
 */

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        int cnt = 0;
        int el = 0;

        // Phase 1: Pairwise cancellation to find a candidate
        for (int i = 0; i < n; i++) {
            if (cnt == 0) {
                cnt = 1;
                el = nums[i];
            } else if (nums[i] == el) {
                cnt++;
            } else {
                cnt--;
            }
        }

        // Phase 2: Verify whether the candidate actually exceeds n / 2
        int cnt1 = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == el) {
                cnt1++;
            }
        }

        if (cnt1 > n / 2) {
            return el;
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
    if (!(cin >> n)) {
        return 0;
    }

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution sol;
    cout << sol.majorityElement(nums) << '\n';
    return 0;
}
