// Longest Consecutive Sequence (Hash Set)
// Time: O(n) average, O(n^2) worst case | Space: O(n)

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int consecutive(vector<int>& nums) {
    int n = static_cast<int>(nums.size());
    if (n == 0) {
        return 0;
    }

    int longest = 1;
    unordered_set<int> st;

    for (int i = 0; i < n; i++) {
        st.insert(nums[i]);
    }

    for (auto it : st) {
        if (st.find(it - 1) == st.end()) {
            int cnt = 1;
            int x = it;
            while (st.find(x + 1) != st.end()) {
                x = x + 1;
                cnt++;
            }
            longest = max(longest, cnt);
        }
    }

    return longest;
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
        cout << 0 << '\n';
        return 0;
    }

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int ans = consecutive(nums);
    cout << ans << '\n';
    return 0;
}
