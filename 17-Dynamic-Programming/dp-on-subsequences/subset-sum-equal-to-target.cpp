// Recursion + Memoization
class Solution{   
public:

	bool f(int ind, vector<int>arr, int target, vector<vector<int>> &dp)
	{
		if(target == 0) return true;
		
		if(ind == 0) return (arr[0] == target);
		
		if(dp[ind][target] != -1) return dp[ind][target];
		
		int take = false;
		if(target - arr[ind] >=0) take = f(ind-1, arr, target-arr[ind]);
		int notTake = f(ind-1, arr, target);
		
		return dp[ind][target] = take | notTake;
	}


	bool isSubsetSum(vector<int>arr, int target){
		int n = arr.size();
		
		vector<vector<bool>> dp(n, vector<bool>(target+1, -1));
		
		return f(n-1, arr, target, dp);
	}
};

// Tabulation
class Solution{   
public:
	bool isSubsetSum(vector<int>arr, int target){
  
		int n = arr.size();
		
		vector<vector<bool>> dp(n, vector<bool>(target+1, 0));
		
		for(int i=0; i<n; i++) dp[i][0] = true;
		dp[0][arr[0]] = true;
		
		
		for(int i = 1; i<n; i++)
		{
			for(int j=1; j<=target; j++)
			{
				bool notTake = dp[i-1][j];
				
				bool take = false;
				
				if(j >= arr[i]) take = dp[i-1][j- arr[i]];
				
				dp[i][j] = take | notTake;
 			}
		}
		
		return dp[n-1][target];
	}
};

// Space Optimization
class Solution{   
public:
	bool isSubsetSum(vector<int>arr, int target){
  
		int n = arr.size();
		
		vector<bool> prev(target+1, 0), curr(target+1, 0);
		
		prev[0] = curr[0] =true;
		
		prev[arr[0]] = true;
		
		
		for(int i = 1; i<n; i++)
		{
			for(int j=1; j<=target; j++)
			{
				bool notTake = prev[j];
				
				bool take = false;
				
				if(j >= arr[i]) take = prev[j- arr[i]];
				
				curr[j] = take | notTake;
 			}
			
			prev = curr; 
		}
		
		return prev[target];
	}
};