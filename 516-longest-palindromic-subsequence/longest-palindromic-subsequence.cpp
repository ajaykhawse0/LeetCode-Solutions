class Solution {
public:
    vector<vector<int>> memo;
    int solve(int i, int j, string& s) {
        if (i > j)
            return 0;
        if (i == j)
            return 1;

        if (memo[i][j] != -1)
            return memo[i][j];

        int skip = max(solve(i + 1, j, s), solve(i, j - 1, s));

        int take = 0;
        if (s[i] == s[j]) {
            take = 2 + solve(i + 1, j - 1, s);
        }

        return memo[i][j] = max(skip, take);
    }
    int longestPalindromeSubseq(string s) {
        int n = s.size();
        memo.assign(n, vector<int>(n, -1));

        return solve(0, n - 1, s);
       
    }
};
