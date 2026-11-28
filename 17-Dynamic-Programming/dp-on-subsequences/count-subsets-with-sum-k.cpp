// IF THERE ARE NEGATIVE NUMBERS USE A MAP<INT,INT>  (ind, target)

// IF ZERO IS ELEMENT OF ARRAY THEN MULTIPLY THE NUMBER OF SUBSET WITH pow(2, no of zeroes )

// ex [0, 0, 1]

/*
	0, 0, 1
	0,    1
	   0, 1
		  1
		  
	total = 4
*/


// Recursion + Memoization
class Solution{
	
	int f(int ind, int target, vector<int> &arr, vector<vector<int>> &dp)
	{
		if(target == 0) return 1;
		
		if(ind == 0)
		{
			if(arr[ind] == target) return 1;
			else return 0;
		}
		
		if(dp[ind][target] != -1) return dp[ind][target];
		
		int notTake = f(ind-1, target, arr);
		int take = 0;
		if(target>=arr[ind]) take = f(ind-1, target-arr[ind], arr);
		
		
		return dp[ind][target] = take + notTake;
	}
	
	public:
	int perfectSum(vector<int>&arr, int K){
		int n = arr.size();
		
		vector<vector<int>> dp(n, vector<int>(K+1, -1));
		
		return f(n-1, K, arr, dp);
	}
};

// Tabulation
class Solution{
	public:
	int perfectSum(vector<int>&arr, int K){
		int n = arr.size();
		
		vector<vector<int>> dp(n, vector<int>(K+1, 0));
		
		for(int  i=0;i<n;i++) dp[i][0] = 1;
		if(a[0] <= K) dp[0][a[0]] = 1;
		
		for(int i=1 i<n ;i++)
		{
			for(int target = 1; target<=K; target++)
			{
				int notTake = dp[ind-1][target];
				int take = 0;
				if(target>=arr[i]) take = dp[ind-1][target-arr[i]];
				
				dp[i][target] = take + notTake;
			}
		}
		
		return dp[n-1][target];
	}
};


// Space Optimization
class Solution{
	public:
	int perfectSum(vector<int>&arr, int K){
		int n = arr.size();
		
		vector<int> prev(K, 0), curr(K, 0);
		
		prev[0] = curr[0] = 1; 
		if(a[0] <= K) prev[a[0]] = 1;
		
		for(int i=1 i<n ;i++)
		{
			for(int target = 1; target<=K; target++)
			{
				int notTake = prev[target];
				int take = 0;
				if(target>=arr[i]) take = prev[target-arr[i]];
				
				curr[target] = take + notTake;
			}
			
			prev = curr;
		}
		
		return prev[target];
	}
};

// for zero case
class Solution{
	
	int f(int ind, int target, vector<int> &arr, vector<vector<int>> &dp)
	{
		
		
		if(ind == 0)
		{
			if(sum == 0 && num == 0) return 2;	
			if(sum == 0 || arr[ind] == target) return 1;
			return 0;
		}
		
		if(dp[ind][target] != -1) return dp[ind][target];
		
		int notTake = f(ind-1, target, arr);
		int take = 0;
		if(target>=arr[ind]) take = f(ind-1, target-arr[ind], arr);
		
		
		return dp[ind][target] = take + notTake;
	}
	
	public:
	int perfectSum(vector<int>&arr, int K){
		int n = arr.size();
		
		vector<vector<int>> dp(n, vector<int>(K+1, -1));
		
		return f(n-1, K, arr, dp);
	}
};