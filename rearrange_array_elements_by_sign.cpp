/*
 * Problem: Rearrange Array Elements by Sign (Equal positives & negatives, even n)
 * Approach: Separate positive and negative elements while preserving order,
 *           then place positives at even indices and negatives at odd indices.
 * Time Complexity: O(n)
 * Space Complexity: O(n)
 */

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<ll> rearrangeArray(vector<ll>& arr) {
    int n = (int)arr.size();
    vector<ll> pos, neg;

    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            pos.push_back(arr[i]);
        } else {
            neg.push_back(arr[i]);
        }
    }

    for (int i = 0; i < n / 2; i++) {
        arr[2 * i] = pos[i];
        arr[2 * i + 1] = neg[i];
    }

    return arr;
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
