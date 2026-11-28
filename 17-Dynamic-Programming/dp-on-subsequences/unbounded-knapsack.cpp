// Recursion + Memoization
class Solution{
	public:
		int f(int i, int W, vector<int>& wt, vector<int>& val, vector<vector<int>> &dp)
		{
			if(W == 0) return 0;
			
			if(i == 0) 
			{
				if(W >= wt[i])
				{
					return ((int)(W/wt[0])) * val[0];
				}
				
				return 0;
			}
			
			if(dp[i][W] != -1) return dp[i][W];
			
			int notTake = f(i-1, W, wt, val);
			int take = INT_MIN;
			if(W>=wt[i]) take = val[i] + f(i, W-wt[i], wt, val);
			
			return dp[i][W] = max(take, notTake);
		}
	
		int knapsack01(vector<int>& wt, vector<int>& val, int n, int W) {
			
			vector<vector<int>> dp(n, vector<int>(W+1, -1));
			
			return f(n-1, W, wt, val, dp);
		}
};


// Tabulation
class Solution{
	public:
		int knapsack01(vector<int>& wt, vector<int>& val, int n, int W) {
			vector<vector<int>> dp(n, vector<int>(W+1, 0));
			
			for(int i = wt[0]; i<=W; i++) dp[0][i] = ((int)(W/wt[0])) * val[0];
			
			for(int i=1;i <n; i++)
			{
				for(int w = 0; w<=W; w++)
				{
					int notTake = f[i-1][w];
					int take = INT_MIN;
					if(w>=wt[i]) take = val[i] + f[i][w-wt[i]];
					
					dp[i][w] = max(take, notTake);
				}
			}
			
			return dp[n-1][W];
		}
};

// Space Optimization
class Solution{
	public:
		int knapsack01(vector<int>& wt, vector<int>& val, int n, int W) {
			vector<int> prev(W+1, 0) , curr(W+1, 0);
			
			for(int i = wt[0]; i<=W; i++) prev[i] = ((int)(W/wt[0])) * val[0];
			
			for(int i=1;i <n; i++)
			{
				for(int w = 0; w<=W; w++)
				{
					int notTake = prev[w];
					int take = INT_MIN;
					if(w>=wt[i]) take = val[i] + curr[w-wt[i]];
					
					curr[w] = max(take, notTake);
				}
				
				prev = curr;
			}
			
			return prev[W];
		}
};

// Space Optimization
class Solution{
	public:
		int knapsack01(vector<int>& wt, vector<int>& val, int n, int W) {
			vector<int> prev(W+1, 0) , curr(W+1, 0);
			
			for(int i = wt[0]; i<=W; i++) prev[i] = ((int)(W/wt[0])) * val[0];
			
			for(int i=1;i <n; i++)
			{
				for(int w = 0; w<=W; w++)
				{
					int notTake = prev[w];
					int take = INT_MIN;
					if(w>=wt[i]) take = val[i] + prev[w-wt[i]];
					
					curr[w] = max(take, notTake);
				}
			}
			
			return prev[W];
		}
};