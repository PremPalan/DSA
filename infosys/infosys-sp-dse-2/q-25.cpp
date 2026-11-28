class Solution {
    int m, n;
    vector<vector<vector<int>>> dp;

    int f(int i, int j, int jump, vector<vector<int>>& matrix) {
        if (dp[i][j][jump] != -1) return dp[i][j][jump];

        int di[] = {-1, 1, 0, 0};
        int dj[] = {0, 0, 1, -1};

        int best = 1;
        for (int ind = 0; ind < 4; ind++) {
            int ni = i + di[ind];
            int nj = j + dj[ind];
            if (ni >= 0 && ni < m && nj >= 0 && nj < n && matrix[ni][nj] > matrix[i][j]) {
                best = max(best, 1 + f(ni, nj, jump, matrix));
            }
        }

        if (jump > 0) {
            for (int k = 0; k < m; k++) {
                for (int l = 0; l < n; l++) {
                    if (matrix[k][l] > matrix[i][j]) {
                        best = max(best, 1 + f(k, l, jump - 1, matrix));
                    }
                }
            }
        }

        return dp[i][j][jump] = best;
    }

public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        m = matrix.size();
        n = matrix[0].size();
        dp.assign(m, vector<vector<int>>(n, vector<int>(2, -1)));

        int ans = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                ans = max(ans, f(i, j, 1, matrix));
            }
        }

        return ans;
    }
};