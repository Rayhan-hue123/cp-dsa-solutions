/*
 * Problem: Rearrange Array Elements by Sign (Equal positives & negatives, even n)
 * Approach: Single-pass placement using even indices (0, 2, 4, ...) for non-negative
 *           numbers and odd indices (1, 3, 5, ...) for negative numbers while
 *           preserving relative order.
 * Time Complexity: O(n)
 * Space Complexity: O(n)
 */

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<ll> rearrangeArray(vector<ll>& arr) {
    int n = (int)arr.size();
    vector<ll> ans(n, 0);
    int posIndex = 0;
    int negIndex = 1;

    for (int i = 0; i < n; i++) {
        if (arr[i] < 0) {
            ans[negIndex] = arr[i];
            negIndex += 2;
        } else {
            ans[posIndex] = arr[i];
            posIndex += 2;
        }
    }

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
    cin >> n;

    vector<ll> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<ll> result = rearrangeArray(arr);
    for (ll x : result) {
        cout << x << " ";
    }
    cout << "\n";

    return 0;
}
