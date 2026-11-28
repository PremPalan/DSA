// Use code from LC-122

//Recursion + Memoization
class Solution {
public:
	int f(int ind, int buy, vector<int>& prices, int fee, vector<vector<int>> &dp)
	{
		int n = prices.size();
		
		if(ind == n) return 0;
		
		if(dp[ind][buy] !=-1 ) return dp[ind][buy];
		
		long profit = 0;
		if(buy)
		{
			profit = max(-prices[ind] + f(ind+1, 0, prices, fee, dp),
							f(ind+1, 1, prices, fee, dp));
		}else
		{
			profit = max(prices[ind] - fee + f(ind+1, 1, prices, fee, dp),
							f(ind+1, 0, prices, fee, dp));
		}
		
		return dp[ind][buy] = profit;
	}

	int maxProfit(vector<int>& prices, int fee) {
		
		int n = prices.size();

		vector<vector<int>> dp(n+1, vector<int>(2, -1));
			  
		return f(0, 1, prices, fee ,dp);
	}
};

// Tabulation
class Solution {
public:
	int maxProfit(vector<int>& prices, int fee) {
		int n = prices.size();

		vector<vector<int>> dp(n+1, vector<int>(2, 0));
		dp[n][0] = dp[n][1] = 0;
		for(int ind=n-1; ind>=0; ind--)
		{
			for(int buy = 0; buy<2; buy++)
			{
				long profit = 0;
				if(buy)
				{
					profit = max(-prices[ind] + dp[ind+1][0],
									dp[ind+1][1]);
				}else
				{
					profit = max(prices[ind] - fee + dp[ind+1][1],
									dp[ind+1][0]);
				}
				
				dp[ind][buy] = profit;
			}
		}
			  
		return dp[0][1];
	}
};


// Space Optimization
class Solution {
public:
	int maxProfit(vector<int>& prices, int fee) {
		int n = prices.size();

		vector<int> curr(2, 0), front(2,0);
		front[0] = front[1] = 0;
		for(int ind=n-1; ind>=0; ind--)
		{
			for(int buy = 0; buy<2; buy++)
			{
				long profit = 0;
				if(buy)
				{
					profit = max(-prices[ind] + front[0],
									front[1]);
				}else
				{
					profit = max(prices[ind] - fee + front[1],
									front[0]);
				}
				
				curr[buy] = profit;
			}
			
			front = curr;
		}
			  
		return front[1];
	}
};