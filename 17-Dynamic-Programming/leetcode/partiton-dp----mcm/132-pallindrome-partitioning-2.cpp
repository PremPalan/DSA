// Recursion + Memoization
class Solution {
public:
	bool isPal(int i, int j, string &s)
	{
		while(i<j)
		{
			if(s[i] != s[j]) return false;
			i++;
			j--;
		}
		
		return true;
	}

	int f(int i, int n, string &s, vector<int> &dp)
	{
		if(i==n) return 0;
		
		int mini = 1e9;
		for(int j = i; j<n; j++)
		{
			if(isPal(i, j, s))
			{
				int cost = 1 + f(j+1, n, s, dp);
				mini = min(mini, cost);
			}
		}
		
		return dp[i] = mini;
	}

	int minCut(string s) {
		int i =0;
		int n = s.size();
		
		vector<int> dp(n, -1);
		
		return f(i, n, s, dp) - 1;
	}
};

// Tabulation
class Solution {
public:
	bool isPal(int i, int j, string &s)
	{
		while(i<j)
		{
			if(s[i] != s[j]) return false;
			i++;
			j--;
		}
		
		return true;
	}

	int minCut(string s) {
		int n = s.size();
		
		vector<int> dp(n+1, 0);
		
		for(int i = n-1; i>=0; i--)
		{
			int mini = 1e9;
			for(int j = i; j<n; j++)
			{
				if(isPal(i, j, s))
				{
					int cost = 1 + dp[j+1];
					mini = min(mini, cost);
				}
			}
			
			dp[i] = mini;
		}
		
		return dp[0] - 1;
	}
};