// use code from LC-122 and modify to add cap


//Recursion + Memoization
class Solution {
public:
	int f(int ind, int buy, int cap, vector<int>& prices, vector<vector<vector<int>>> &dp)
	{
		int n = prices.size();
		
		if(ind == n) return 0;
		if(cap < 0) return 0;
		
		if(dp[ind][buy][cap] !=-1 ) return dp[ind][buy][cap];
		
		long profit = 0;
		if(buy)
		{
			profit = max(-prices[ind] + f(ind+1, 0, cap, prices, dp),
							f(ind+1, 1, cap, prices, dp));
		}else
		{
			profit = max(prices[ind] + f(ind+1, 1, cap-1, prices, dp),
							f(ind+1, 0, cap, prices, dp));
		}
		
		return dp[ind][buy][cap] = profit;
	}

	int maxProfit(vector<int>& prices) {
		
		int n = prices.size();

		vector<vector<vector<int>>> dp(n+1, vector<vector<int>>(2, vector<int>(2, -1)));
			  
		return f(0, 1, 1,prices, dp);
	}
};

// Tabulation
class Solution {
public:
	int maxProfit(vector<int>& prices) {
		int n = prices.size();

		vector<vector<vector<int>>> dp(n+1, vector<vector<int>>(2, vector<int>(3, 0)));
		
		
		for(int ind=n-1; ind>=0; ind--)
		{
			for(int buy = 0; buy<2; buy++)
			{
				for(int cap =1; cap<=2; cap++){
				
				long profit = 0;
				if(buy)
				{
					profit = max(-prices[ind] + dp[ind+1][0][cap],
									dp[ind+1][1][cap]);
				}else
				{
					profit = max(prices[ind] + dp[ind+1][1][cap-1],
									dp[ind+1][0][cap]);
				}
				
				dp[ind][buy][cap] = profit;
				}
			}
		}
			  
		return dp[0][1][2];
	}
};


// Space Optimization
class Solution {
public:
	int maxProfit(vector<int>& prices) {
		int n=prices.size();

		vector<vector<long>> after(2,vector<long>(3,0));
		vector<vector<long>> cur(2,vector<long>(3,0));
		for(int ind=n-1;ind>=0;ind--){
			for(int buy=0;buy<=1;buy++){
				for(int cap=1;cap<=2;cap++){
					if(buy){
					cur[buy][cap]=max(-prices[ind]+after[0][cap],after[1][cap]);
				}else{
					cur[buy][cap]=max(prices[ind]+after[1][cap-1],after[0][cap]);
				}

				}
				after=cur;
			}
		}

		return cur[1][2];
	}
};