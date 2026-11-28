// Recursion
class Solution{
	public:
		int f(int i, int j, vector<int> &nums, vector<vector<int>> &dp)
		{
			if(i==j) return 0;
			
			if(dp[i][j] != -1) return dp[i][j];
			
			int mini = 1e9;
			for(int k=i; k<j; k++)
			{
				int steps = (nums[i-1] * nums[k] * nums[j]) + f(i, k, nums) + f(k+1, j, nums);
				
				mini = min(mini, steps);
			}
			
			return dp[i][j] = mini;
		}
	
		int matrixMultiplication(vector<int>& nums){
			
			int n = nums.size();
			vector<vector<int>> dp(n, vector<int>(n, -1));
			
			return f(1, n-1, nums, dp);
		}
};

// Tabulation
class Solution{
	public:
		int matrixMultiplication(vector<int>& nums){
			int n = nums.size();
			vector<vector<int>> dp(n, vector<int>(n, 0));
			
			for(int i = 1; i<n; i++)
			{
				for(int j = i+1; j>=0; j--)
				{
					int mini = 1e9;
					for(int k=i; k<j; k++)
					{
						int steps = (nums[i-1] * nums[k] * nums[j]) + dp[i][k] + dp[k+1][j];
						
						mini = min(mini, steps);
					}
					
					dp[i][j] = mini;
				}
			}
			
			return dp[1][n-1];
		}
};