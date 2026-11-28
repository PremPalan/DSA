// Best Approach but no printing only LIS length (Binary Search And Greedy)
class Solution {
public:
	int lengthOfLIS(vector<int>& nums) {
		int n = nums.size();
		
		vector<int> temp;
		temp.push_back(nums[0]);
		
		for(int i = 1; i<n; i++)
		{
			if(nums[i] > temp.back())
			{
				temp.push_back(nums[i]);
			}else
			{
				int index = lower_bound(temp.begin(), temp.end(), nums[i]) - temp.begin();
				temp[index] = nums[i];
			}
		}
		
		return temp.size();
	}
};


//Printing Of LIS
class Solution {
public:
	int lengthOfLIS(vector<int>& nums) {
		int n = nums.size();
		
		vector<int> dp(n, 1), hash(n);
		
		
		int maxi = 1;
		int lastIndex = 0;
		for(int =0 ; i<n; i++)
		{
			hash[i] = i;
			for(int prev=0; prev<i; prev++)
			{
				if(nums[prev] < nums[i] && dp[prev] + 1 > dp[i])
				
				dp[i] = 1 + dp[prev];
				hash[i] = prev;
			}
			
			if(dp[i] > maxi)
			{
				maxi = dp[i];
				lastIndex = i;
			}
		}
		
		vector<int> temp;
		temp.push_back(nums[lastIndex]);
		while(hash[lastIndex] != lastIndex)
		{
			lastIndex = hash[lastIndex];
			temp.push_back(nums[lastIndex]);
		}
		reverse(temp.begin(), temp.end());
		
		return maxi;
	}
};




// Optimized approach
class Solution {
public:
	int lengthOfLIS(vector<int>& nums) {
		int n = nums.size();
		
		vector<int> dp(n, 1);
		
		
		for(int i=1; i<n; i++)
		{
			for(int j=0; j<i; j++)
			{
				int maxi = -1;
				if(nums[j] < nums[i])
				{
					maxi = max(maxi, dp[i] + d[j]);
				}
				
				dp[i] = maxi;
			}
		}
		
		int ans = -1;
		for(int i=0; i<n ;i++) ans = max(ans, dp[i]);
		return ans;
	}
};



// Recursion + Memoization
class Solution {
public:
	int f(int i, int prev, vector<int>& nums, vector<vector<int>> &dp )
	{
		int n = nums.size();
		
		if(i==n) return 0;
		
		if(dp[i][prev] != -1) return dp[i][prev];
		
		int notPick = f(i+1, prev, nums, dp);
		
		int pick = -1e8;
		
		if(prev == 0) pick = 1 + f(i+1, i+1, nums, dp);
		
		if(prev>0 && nums[i] > nums[prev-1]) pick = 1 + f(i+1, i+1, nums, dp);
		
		return dp[i][prev] = max(pick, notPick);
	}

	int lengthOfLIS(vector<int>& nums) {
		
		int n = nums.size();
		
		vector<vector<int>> dp(n, vector<int>(n+1, -1));
		
		return f(0, 0, nums, dp);
	}
};


// prev < ind

// Tabulation
class Solution {
public:
	int lengthOfLIS(vector<int>& nums) {
		int n = nums.size();
		
		vector<vector<int>> dp(n+1, vector<int>(n+1, 0));
		for(int i =0 ;i<=n; i++) dp[n][i] = 0;
		
		for(int i=n-1; i>=0; i--)
		{
			for(int prev = i-1; prev>=0; prev--)
			{
				int notPick = dp[i+1][prev];
		
				int pick = -1e8;
				
				if(prev == 0) pick = 1 + dp[i+1][i+1];
				
				if(prev>0 && nums[i] > nums[prev-1]) pick = 1 + dp[i+1][i+1];
				
				dp[i][prev] = max(pick, notPick);
			}
		}
		
		
		return dp[0][0];
	}
};

// Space Optimization
class Solution {
public:
	int lengthOfLIS(vector<int>& nums) {
		int n = nums.size();
		
		vector<int> front(n+1, 0), curr(n+1, 0);
		
		for(int i=n-1; i>=0; i--)
		{
			for(int prev = i-1; prev>=0; prev--)
			{
				int notPick = front[prev];
		
				int pick = -1e8;
				
				if(prev == 0) pick = 1 + front[i+1];
				
				if(prev>0 && nums[i] > nums[prev-1]) pick = 1 + front[i+1];
				
				curr[prev] = max(pick, notPick);
			}
			front = curr;
		}
		
		return front[0];
	}
};