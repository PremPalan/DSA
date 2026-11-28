class Solution {
public:
    int f(int i, int prev, vector<int> &stones, vector<vector<int>> &dp)
    {
        int n = stones.size();

        if(i == n-1) return true;

        if(dp[i][prev] != -1) return dp[i][prev];

        for(int jump = prev-1; jump <= prev+1; jump++)
        {
            if(jump <= 0) continue;

            int target = stones[i] + jump;

            auto it = lower_bound(stones.begin(), stones.end(), target);

            if(it != stones.end() && *it == target)
            {
                int nextIndex = it - stones.begin();

                if(f(nextIndex, jump, stones, dp))
                    return dp[i][prev] = true;
            }
        }

        return dp[i][prev] = false;
    }

    bool canCross(vector<int>& stones) {
        int n = stones.size();

        if(stones[1] != 1) return false;

        vector<vector<int>> dp(n, vector<int>(n+1, -1));

        return f(1, 1, stones, dp);
    }
};