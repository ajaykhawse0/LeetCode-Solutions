
class Solution {
public:
    using ll = long long;

    vector<ll> pref, prefCost, dp;
    int n;
    int K;

    ll solve(int j) {

        // Base case: no elements remaining
        if (j == 0) return 0;

        if (dp[j] != -1)
            return dp[j];

        ll ans = LLONG_MAX;

        // Try every possible starting index of last subarray
        for (int i = 0; i < j; i++) {

            ll sumCost = prefCost[j] - prefCost[i];

            ll curr = pref[j] * sumCost;

            // Contribution of previous cuts
            if (i > 0) {
                ll suffixCost = prefCost[n] - prefCost[i];

                curr += 1LL * K * suffixCost;
            }

            ans = min(ans, solve(i) + curr);
        }

        return dp[j] = ans;
    }

    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        n = nums.size();
        K = k;

        pref.assign(n + 1, 0);
        prefCost.assign(n + 1, 0);
        dp.assign(n + 1, -1);

        for (int i = 0; i < n; i++) {
            pref[i + 1] = pref[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        return solve(n) + 1LL * k * prefCost[n];
    }
};
