
class Solution {
public:
    int f(int i, int j, int len, string &s1, string &s2,
          vector<vector<vector<int>>> &dp)
    {
        if(s1.substr(i, len) == s2.substr(j, len))
            return true;

        if(len == 1)
            return false;

        if(dp[i][j][len] != -1)
            return dp[i][j][len];

        for(int k = 1; k < len; k++)
        {
            // No swap
            bool nsw =
                f(i, j, k, s1, s2, dp) &&
                f(i + k, j + k, len - k, s1, s2, dp);

            // Swap
            bool sw =
                f(i, j + len - k, k, s1, s2, dp) &&
                f(i + k, j, len - k, s1, s2, dp);

            if(nsw || sw)
                return dp[i][j][len] = true;
        }

        return dp[i][j][len] = false;
    }

    bool isScramble(string s1, string s2) {
        int n = s1.size();

        if(n != s2.size()) return false;

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(
                n, vector<int>(n + 1, -1)
            )
        );

        return f(0, 0, n, s1, s2, dp);
    }
};
