// Use code From LC-122

//Recursion + Memoization
class Solution {
public:
	int f(int ind, int buy, vector<int>& prices, vector<vector<int>> &dp)
	{
		int n = prices.size();
		
		if(ind >= n) return 0;
		
		if(dp[ind][buy] !=-1 ) return dp[ind][buy];
		
		long profit = 0;
		if(buy)
		{
			profit = max(-prices[ind] + f(ind+1, 0, prices, dp),
							f(ind+1, 1, prices, dp));
		}else
		{
			profit = max(prices[ind] + f(ind+2, 1, prices, dp),
							f(ind+1, 0, prices, dp));
		}
		
		return dp[ind][buy] = profit;
	}

	int maxProfit(vector<int>& prices) {
		
		int n = prices.size();

		vector<vector<int>> dp(n+1, vector<int>(2, -1));
			  
		return f(0, 1, prices, dp);
	}
};

// Tabulation
class Solution {
public:
	int maxProfit(vector<int>& prices) {
		int n = prices.size();

		vector<vector<int>> dp(n+2, vector<int>(2, 0));

		for(int ind = n-1; ind >= 0; ind--) {
			for(int buy = 0; buy < 2; buy++) {

				int profit = 0;

				if(buy) {
					profit = max(
						-prices[ind] + dp[ind+1][0],
						dp[ind+1][1]
					);
				}
				else {
					profit = max(
						prices[ind] + dp[ind+2][1],
						dp[ind+1][0]
					);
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
	int maxProfit(vector<int>& prices) {
		int n = prices.size();

		vector<int> curr(2, 0), front(2,0), front2(2,0);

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
					profit = max(prices[ind] + front2[1],
									front[0]);
				}
				
				curr[buy] = profit;
			}
			
			front2 = front;
			front = curr;
		}
			  
		return front[1];
	}
};