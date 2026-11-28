#include<bits/stdc++.h>
using namespace std;

// Recurison + Memoization
int fib(int n, vector<int> dp)
{
	if(n <= 1) return n;
	
	if(dp[n] != -1) return dp[n];
	
	return dp[n] = fib(n-1, dp) + fib(n-2, dp);
}


int main()
{
	int n;
	cin>>n;
	
	vector<int> dp(n+1,-1);
	
	cout<<fib(n, dp)<<endl;
	return 0;
}


//Tabulation
int main()
{
	int n;
	cin>>n;
	vector<int> dp(n+1,-1);
	
	dp[0]=0;
	dp[1]=1;
	
	for(int i=2;i<=n;i++)
	{
		dp[i] = dp[i-1] + dp[i-2];
	}
	
	cout<<dp[n]<<endl;
	
}

// Space Optimization
int main()
{
	int n;
	cin>>n;
	int prev=1, prev2=0;
	int curi;
	for(int i=2;i<=n;i++)
	{
		curi=prev+prev2;
		prev2=prev;
		prev=curi;
	}
	
	cout<<prev<<endl;
}