#include<bits/stdc++.h>
uusing namespace std;

int k = 5;

// Recursion + Memoization
int f(int n, vector<int> &heights, vector<int> &dp)
{
	if(n==0) return 0;
	
	if(dp[n]!=-1) return dp[n];
	
	int minSteps = INT_MAX, jump;
	
	for(int i=1; i<=k; i++)
	{
		if(n-i>=0)
		{
			jump = f(n-i) + abs(heights[n] - heights[n-i]);
			minSteps = min(minSteps, jump);
		}
	}
	
	return dp[n] = minSteps;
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
	int minSteps = INT_MAX , jump;
	
	for(int i=1; i<n; i++)
	{
		for(int j=1; j<=k; j++)
		{
			if(i-j >= 0)
			{
				jump = dp[i-j] + abs(heights[i] - heights[i-j]);
				minSteps = min(minSteps, jump);
			}
		}
		
		dp[i] = minSteps;
	}
	
	return dp[n-1];
}