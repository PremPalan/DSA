#include<bits/stdc++.h>
using namespace std;

// Recursion + Memoization
class Solution {
public:
	int f(int n, vector<int> &dp)
	{
		if(n==1) return 1;
		if(n==2) return 2;
		
		if(dp[n]!=-1) return dp[n];
		
		return dp[n] = f(n-1, dp) + f(n-2, dp);
	}

	int climbStairs(int n) {
		vector<int> dp(n+1, -1);
		
		return f(n, dp);
	}
};

// Tabulation
class Solution {
public:
	int climbStairs(int n) {

		if(n==1) return 1;
		if(n==2) return 2;

		vector<long> dp(n+1, 0);
		dp[1] = 1;
		dp[2] = 2;
		
		for(int i = 3; i<=n; i++)
		{
			dp[i] = dp[i-1] + dp[i-2];
		}
		
		return dp[n];
	}
};

// Space Optimization
class Solution {
public:
	int climbStairs(int n) {
		
		if(n==1) return 1;
		if(n==2) return 2;
		
		int prev2=1;
		int prev=2;
		int curi;
		
		for(int i = 3; i<=n; i++)
		{
			curi=prev2+prev1;
			prev2=prev;
			prev=curi;
		}
		
		return prev;
	}
};