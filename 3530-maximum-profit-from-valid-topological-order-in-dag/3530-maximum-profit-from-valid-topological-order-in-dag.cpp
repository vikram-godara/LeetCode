class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n, 0);

        for(auto &e : edges) {
            int u = e[0], v = e[1];
            pre[v] |= (1 << u);
        }

        int m = 1 << n;

        vector<long long> dp(m, -1);
        dp[0] = 0;

        for(int mask = 0; mask < m; mask++) {
            if(dp[mask] == -1) continue;

            int pos = __builtin_popcount((unsigned int)mask) + 1;

            for(int i = 0; i < n; i++) {
                if(mask & (1 << i)) continue;

                if((mask & pre[i]) == pre[i]) {
                    int newMask = mask | (1 << i);

                    dp[newMask] = max(dp[newMask],
                                      dp[mask] + 1LL * score[i] * pos);
                }
            }
        }

        return dp[m - 1];
    }
};