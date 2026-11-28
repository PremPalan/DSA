// Use funtion from subset-sum-equal-to-target.cpp

// Space Optimization  
class Solution {
public:
	int lastStoneWeightII(vector<int>& stones) {
		
		int n = stones.size();
		
		int target = 0; 
		for(int i=0; i<n;i++) target += stones[i]; 
		
		vector<vector<bool>> dp(n, vector<bool>(target+1, false));
		
		for(int i=0; i<n; i++) dp[i][0] = true;
		dp[0][stones[0]] = true;
		
		
		for(int i = 1; i<n; i++)
		{
			for(int j=1; j<=target; j++)
			{
				bool notTake = dp[i-1][j];
				
				bool take = false;
				
				if(j >= stones[i]) take = dp[i-1][j- stones[i]];
				
				dp[i][j] = take | notTake;
 			}
		}
		
		int mini = INT_MAX;
		for (int i = 0; i <= target / 2; i++) {
            if (dp[n - 1][i]) {
                mini = min(mini, target - 2 * i);   
            }
        }
		
        return mini;
	}
};