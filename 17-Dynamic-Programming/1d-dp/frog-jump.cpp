#include<bits/stdc++.h>
using namespace std;

// Recursion + Memoization

int f(int n, vector<int> &heights, vector<int> &dp)
{
	if(n==0) return 0;
	
	if(dp[n]!=-1) return dp[n];
	
	int left = f(n-1) + abs(heights[n] - heights[n-1]);
	
	int right=INT_MAX;
	if(n>1) right = f(n-2) + abs(heights[n] - heights[n-2]);
	
	return dp[n] = min(left + right);
}

int frogJump(int n, vector<int> heights)
{
	vector<int> dp(n+1, -1);
	
	return f(n, heights, dp);
}

// Tabulation 
int frogJump(int n, vector<int> heights)
{
	vector<int> dp(n, 0);
	
	dp[0]=0;
	int left=INT_MAX, right=INT_MAX;
	
	for(int i=1; i<n; i++)
	{
		left = dp[i-1] + abs(heights[i] - heights[i-1]);
		
		if(n>1) right = dp[i-2] + abs(heights[i] - heights[i-2]);
		
		dp[i] = min(left+right);
	}
	
	return dp[n];
}


// Space optimization
int frogJump(int n, vector<int> heights)
{	
	int prev=0, prev2=0;
	int left=INT_MAX, right=INT_MAX, curi;
	
	for(int i=1; i<n; i++)
	{
		left = prev + abs(heights[i] - heights[i-1]);
		
		if(n>1) right = prev2 + abs(heights[i] - heights[i-2]);
		
		curi = min(left+right);
		
		prev2 = prev;
		prev=curi;
	}
	
	return prev;
}