
class Solution {
public:
    const int INF = 1e9;

    int f(int i, int j, int len, string &s1, string &s2,
          vector<vector<vector<int>>> &dp)
    {
        // Identical substrings need zero swaps
        if(s1.substr(i, len) == s2.substr(j, len))
            return 0;

        // Base case
        if(len == 1)
            return INF;

        if(dp[i][j][len] != -1)
            return dp[i][j][len];

        int mini = INF;

        for(int k = 1; k < len; k++)
        {
            // No swap
            int nsw = INF;

            int left = f(i, j, k, s1, s2, dp);
            int right = f(i+k, j+k, len-k, s1, s2, dp);

            if(left != INF && right != INF)
                nsw = left + right;

            // Swap
            int sw = INF;

            left = f(i, j+len-k, k, s1, s2, dp);
            right = f(i+k, j, len-k, s1, s2, dp);

            if(left != INF && right != INF)
                sw = 1 + left + right;

            mini = min(mini, min(sw, nsw));
        }

        return dp[i][j][len] = mini;
    }

    int minScramble(string s1, string s2)
    {
        int n = s1.size();

        if(n != s2.size()) return -1;

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(
                n, vector<int>(n+1, -1)
            )
        );

        int ans = f(0, 0, n, s1, s2, dp);

        return ans == INF ? -1 : ans;
    }
};
