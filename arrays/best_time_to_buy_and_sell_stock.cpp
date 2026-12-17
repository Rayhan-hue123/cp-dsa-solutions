/*
 * Problem: Best Time to Buy and Sell Stock (Single Transaction)
 * Approach: Track the minimum price seen so far (`mini`) while iterating through
 *           each day as a potential selling day, updating `max_profit` with
 *           `arr[i] - mini`.
 * Time Complexity:  O(n)
 * Space Complexity: O(1)
 * Edge Cases:
 *   - Empty array (n == 0): returns 0
 *   - Strictly decreasing prices: returns 0 (no profitable transaction)
 */

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
using ll = long long;

ll maxProfit(const vector<ll> &prices) {
    if (prices.empty()) {
        return 0;
    }

    ll mini = prices[0];
    ll max_profit = 0;

    for (size_t i = 1; i < prices.size(); ++i) {
        ll profit_today = prices[i] - mini;
        max_profit = max(max_profit, profit_today);
        mini = min(mini, prices[i]);
    }

    return max_profit;
}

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

    vector<ll> prices(n);
    for (int i = 0; i < n; ++i) {
        cin >> prices[i];
    }

    cout << maxProfit(prices) << "\n";

    return 0;
}
