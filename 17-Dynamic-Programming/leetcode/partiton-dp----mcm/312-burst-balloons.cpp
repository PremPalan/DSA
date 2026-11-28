// Recursion + Memoization
class Solution {
public:
	int f(int i, int j, vector<int>& nums, vector<vector<int>>& dp) {
		if (i > j) return 0;
		
		if (dp[i][j] != -1) return dp[i][j];

		int maxi = 0;
		for (int k = i; k <= j; k++) {
			int cost = (nums[i - 1] * nums[k] * nums[j + 1]) + f(i, k - 1, nums, dp) + f(k + 1, j, nums, dp);
			maxi = max(maxi, cost);
		}
		
		return dp[i][j] = maxi;
	}

	int maxCoins(vector<int>& nums) {
		nums.push_back(1);
		nums.insert(nums.begin(), 1);

		int c = nums.size();
		vector<vector<int>> dp(c, vector<int>(c, -1));
		
		return f(1, c - 2, nums, dp);
	}
};


// Tabulation
class Solution {
public:
	int maxCoins(vector<int>& nums) {
		cuts.push_back(0);
		cuts.push_back(n);
		sort(cuts.begin(), cuts.end());

		int c = cuts.size();
		vector<vector<int>> dp(c, vector<int>(c, 0));
		
		for(int i = c-2; i>0; i--)
		{
			for(int j = i; j<=c-2; j++)
			{
				int maxi = 0;
				for (int k = i; k <= j; k++) {
					int cost = (nums[i - 1] * nums[k] * nums[j + 1]) + dp[i][k-1] + dp[k+1][j];
					maxi = max(maxi, cost);
				}
				
				dp[i][j] = maxi;
			}
		}
		
		return dp[1][c-2];
	}
};