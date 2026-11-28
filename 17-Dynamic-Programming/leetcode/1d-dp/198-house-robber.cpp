// Recursion + Memoization
class Solution {
public:
	int f(int ind, vector<int> &nums, vector<int> &dp)
	{
		if(ind == 0) return nums[0];
		if(ind < 0) return 0;
		
		if(dp[ind]!= -1) return dp[ind];
		
		int take = nums[ind] + f(ind-2, nums, dp);
		int notTake = 0 + f(ind-1, nums, dp);
		
		return dp[ind] = max(take, notTake);
	}

	int rob(vector<int>& nums) {
		vector<int> dp(n+1, -1);
		
		return f(nums.size() -1, nums, dp);
	}
};

// Tabulation
class Solution {
public:
	int rob(vector<int>& nums) {
		
		int n = nums.size();
		
		vector<int> dp(n , 0);
		
		dp[0] = nums[0];
		int take, notTake;
		
		for(int i=1; i<nums.size(); i++)
		{
			take = nums[i];
			
			if(i>1) take+= dp[i-2];
			
			notTake = dp[i-1];
			
			dp[i] = max(take, notTake);
		}
		
		return dp[n-1];
	}
};


// Space Optimization
class Solution {
public:
	int rob(vector<int>& nums) {
		int prev=nums[0];
		int prev2 = 0;
		
		int take, notTake, curi;
		
		for(int i = 0; i< nums.size(); i++)
		{
			take = nums[i];
			
			if(i>1) take+=prev2;
			
			notTake = prev;
			
			curi = max(take, notTake);
			
			prev2 = prev;
			prev = curi;
		}
		
		return prev;
	}
};