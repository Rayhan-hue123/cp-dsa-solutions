// Problem: Leaders in an Array (TakeUForward / Striver A2Z DSA Sheet)
// Approach: Scan from right to left while tracking the running maximum (maxi).
//   Any element strictly greater than maxi is a leader; reverse at the end
//   to restore left-to-right order.
//
// Time Complexity:  O(n)
// Space Complexity: O(n) for the output vector (O(1) auxiliary)

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

vector<int> leaders(const vector<int>& nums) {
    int n = static_cast<int>(nums.size());
    int maxi = INT_MIN;
    vector<int> ans;
    ans.reserve(n);

    for (int i = n - 1; i >= 0; i--) {
        if (nums[i] > maxi) {
            ans.push_back(nums[i]);
            maxi = nums[i];
        }
    }

    reverse(ans.begin(), ans.end());
    return ans;
}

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

    vector<int> ans = leaders(nums);
    for (size_t i = 0; i < ans.size(); i++) {
        if (i > 0) {
            cout << ' ';
        }
        cout << ans[i];
    }
    cout << '\n';

    return 0;
}
