// Recursion + Memoization
class Solution {
public:
	int f(int ind, int amount, vector<int>& coins, vector<vector<int>> &dp)
	{
		if(amount == 0) return 0;
		
		if(ind == 0)
		{
			if(amount % coins[ind] == 0) return (amount / coins[ind]);
			
			return INT_MAX;
		}
		
		if(dp[ind][amount] != -1) return dp[ind][amount];
		
		int notTake = f(ind - 1, amount, coins, dp);
		int take = INT_MAX;
		if(coins[ind] <= amount) {
			int res = f(ind, amount-coins[ind], coins, dp);
			if(res != INT_MAX)
				take = 1 + res;
		}
		
		return dp[ind][amount] = min(take, notTake);
	}

	int coinChange(vector<int>& coins, int amount) {
		int n = coins.size();
		
		vector<vector<int>> dp(n, vector<int>(amount+1, -1));
		
		if(f(n-1, amount, coins, dp) >= INT_MAX){
			return -1;
		}

		return f(n-1, amount, coins, dp);
	}
};


// Tabulation
class Solution {
public:
	int coinChange(vector<int> &coins, int amount) {
		int n = coins.size();
		
		vector<vector<int>> dp(n, vector<int>(amount+1, 0));
		
		for(int i = 0; i<=amount; i++)
		{
			if(i % coins[0] == 0)
			{
				dp[0][i] = (i/coins[0]);
			}else
			{
				dp[0][i] = 1e8;
			}
		}
		
		for(int i = 1; i<n; i++)
		{
			for(int target = 0; target<=amount; target++)
			{
				int notTake = dp[i-1][target];
				int take = 1e8;
				if(coins[i] <= target) {
						take = 1 + dp[i][target - coins[i]];
				}
				
				dp[i][target] = min(take, notTake);
			}
		}
		
		
		if(dp[n-1][amount] >= 1e8) return -1;

		return dp[n-1][amount];
	}
};

//Space Optimization
class Solution {
public:
	int coinChange(vector<int> &coins, int amount) {
		int n = coins.size();
		
		vector<int> prev(amount+1, 0), curr(amount+1, 0);
		
		for(int i = 0; i<=amount; i++)
		{
			if(i % coins[0] == 0)
			{
				prev[i] = (i/coins[0]);
			}else
			{
				prev[i] = 1e8;
			}
		}
		
		for(int i = 1; i<n; i++)
		{
			for(int target = 0; target<=amount; target++)
			{
				int notTake = prev[target];
				int take = 1e8;
				if(coins[i] <= target) {
						take = 1 + curr[target - coins[i]];
				}
				
				curr[target] = min(take, notTake);
			}
			
			prev = curr;
		}
		
		
		if(prev[amount] >= 1e8) return -1;

		return prev[amount];
	}
};