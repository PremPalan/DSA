class Solution {
public:
	int f(int i, int target, vector<vector<int>> &dp) 
	{
		if(target == 0) return 0;
		
		if(i==1) return target;

		if(dp[i][target] != -1) return dp[i][target];
		
		int take = 1e9;
		if(target >= (i*i))
		{
			take = 1 + f(i, target - (i*i), dp);
		}
		
		int notTake = f(i-1, target, dp);
		
		return dp[i][target] = min(take, notTake);
	}

	int numSquares(int n) {
		int i = (int)sqrt(n);
		vector<vector<int>> dp(i+1, vector<int>(n+1, -1));
		
		return f(i, n, dp);
	}
};


class Solution {
public:
	int numSquares(int n) {
		int k = (int)sqrt(n);
		vector<vector<int>> dp(k+1, vector<int>(n+1, 0));
		
		for(int i=0; i<=n; i++)
		{
			dp[1][i] = i;
		}
		
		for(int i=2; i<=k ;i++)
		{
			for(int target=0; target<=n; target++)
			{
				int take = 1e9;
				if(target >= (i*i))
				{
					take = 1 + dp[i][target - (i*i)];
				}
				
				int notTake = dp[i-1][target];
				
				dp[i][target] = min(take, notTake);
			}
		}
		
		return dp[k][n];
	}
};


class Solution {
public:
	int numSquares(int n) {
		int k = (int)sqrt(n);
		vector<int> prev(n+1, 0), curr(n+1, 0);
		
		for(int i=0; i<=n; i++)
		{
			prev[i] = i;
		}
		
		for(int i=2; i<=k ;i++)
		{
			for(int target=0; target<=n; target++)
			{
				int take = 1e9;
				if(target >= (i*i))
				{
					take = 1 + curr[target - (i*i)];
				}
				
				int notTake = prev[target];
				
				curr[target] = min(take, notTake);
			}

            prev = curr;
		}
		
		return prev[n];
	}
};