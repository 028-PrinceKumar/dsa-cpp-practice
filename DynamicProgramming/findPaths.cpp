
class Solution {
public:
    const int MOD = 1e9 + 7;
    int dp[51][51][51];

    int solve(int m, int n, int moves, int i, int j) {
        if (i < 0 || j < 0 || i >= m || j >= n)
            return 1;

        if (moves == 0)
            return 0;

        if (dp[i][j][moves] != -1)
            return dp[i][j][moves];

        long long ans = 0;

        ans = (ans + solve(m, n, moves - 1, i - 1, j)) % MOD;
        ans = (ans + solve(m, n, moves - 1, i + 1, j)) % MOD;
        ans = (ans + solve(m, n, moves - 1, i, j - 1)) % MOD;
        ans = (ans + solve(m, n, moves - 1, i, j + 1)) % MOD;

        return dp[i][j][moves] = ans;
    }

    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        memset(dp, -1, sizeof(dp));

        return solve(m, n, maxMove, startRow, startColumn);
    }
};
