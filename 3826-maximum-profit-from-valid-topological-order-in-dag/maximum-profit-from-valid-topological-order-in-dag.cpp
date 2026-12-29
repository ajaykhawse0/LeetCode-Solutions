class Solution {
public:
// Using BitMask DP

    //T.C --> O(2^n * n^2)
    //S.C --> O(2^n)

    int size;

    int memo[1 << 22]; // Size max is 2 ^ n where n is 22 in this Ques

    int solve(int mask, vector<vector<int>>& adj, vector<int>& inDegree, vector<int>& score) {
        if (mask == (1 << size) - 1) return 0; // All bits are set / means visited
        if (memo[mask] != -1) return memo[mask];

        int pos_new_node = __builtin_popcount(mask) + 1; // Finding all set bits and for next posn plus one.
        int maxP = INT_MIN;
        
        // Traverse through all node for sake of recursion
        for (int i = 0; i < size; i++) {
            // Check its bit already set means visited and check inDegree need to be zero for Topological Correct Odr
            if (mask & (1 << i)) continue;

            if (inDegree[i] != 0) continue;

            for (auto child :adj[i]) {
                inDegree[child]--;
            }

            maxP = max(maxP, score[i] * pos_new_node + solve(mask | (1 << i), adj, inDegree, score));

            // Backtracking

            for (auto child :adj[i]) {
                inDegree[child]++;
            }
        }

        return memo[mask] = maxP;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        size = n;
        memset(memo, -1, sizeof(memo));

        vector<vector<int>> adj(n);
        vector<int> inDegree(n, 0);

        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            inDegree[v]++;
        }

        return solve(0, adj, inDegree, score);
    }
};