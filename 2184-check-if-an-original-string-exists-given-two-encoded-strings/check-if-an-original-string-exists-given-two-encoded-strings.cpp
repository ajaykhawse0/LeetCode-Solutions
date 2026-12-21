class Solution {
public:
    int dp[41][41][1999];
    int m, n;

    bool solve(int i, int j, int diff, string& s1, string& s2) {
        if (i == m && j == n) {
            if (diff == 0)
                return true;

            return false;
        }

        if (dp[i][j][diff + 999] != -1)
            return dp[i][j][diff + 999];

        // case : 1 s1[i] is digit which can have at max 3 digits at once
        if (i < m && isdigit(s1[i])) {
            int num = 0;
            for (int k = i; k < m && isdigit(s1[k]) && k < i + 3; k++) {
                num = (num * 10 + (s1[k] - '0'));
                if (solve(k + 1, j, diff + num, s1, s2)) {
                    return dp[i][j][diff + 999] = true;
                }
            }
        }
        // case : 2 s2[j] is digit which can have at max 3 digits at once
        if (j < n && isdigit(s2[j])) {
            int num = 0;
            for (int k = j; k < n && isdigit(s2[k]) && k < j + 3; k++) {
                num = (num * 10 + (s2[k] - '0'));
                if (solve(i, k + 1, diff - num, s1, s2)) {
                    return dp[i][j][diff + 999] = true;
                }
            }
        };
        // check for alphabet in s2
        if (diff > 0 && j < n && isalpha(s2[j])) {
            if (solve(i, j + 1, diff - 1, s1, s2)) {
                return dp[i][j][diff + 999] = true;
            }
        }
        if (diff < 0 && i < m && isalpha(s1[i])) {
            if (solve(i + 1, j, diff + 1, s1, s2)) {
                return dp[i][j][diff + 999] = true;
            }
        }
        if (diff == 0 && i < m && j < n && s1[i] == s2[j]) {
            if (solve(i + 1, j + 1, diff, s1, s2)) {
                return dp[i][j][diff + 999] = true;
            }
        }

        return dp[i][j][diff + 999] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        memset(dp, -1, sizeof(dp));
        m = s1.size();

        n = s2.size();

        return solve(0, 0, 0, s1, s2);
    }
};