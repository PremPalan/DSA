// Recursion + Memoization
class Solution {
public:
	int f(int i, int j, string s, string t, vector<vector<int>> &dp)
	{
		if(j==0) return i;
		if(i==0) return j;
		
		if(dp[i][j] != -1) return dp[i][j];
		
		if(s[i-1] == t[j-1])
		{
			return dp[i][j] = f(i-1, j-1, s, t, dp);
		}
		
		int del = 1 + f(i-1, j, s, t, dp);
		
		int rep = 1 + f(i-1, j-1, s, t, dp);
		
		int ins = 1 + f(i, j-1, s, t, dp);
		
		return dp[i][j] = min(del, min(rep, ins));
	}

	int minDistance(string word1, string word2) {
		int n = word1.size();
		int m = word2.size();
		
		vector<vector<int>> dp(n+1, vector<int>(m+1, -1));
		
		return f(n, m, word1, word2, dp);
	}
};


// Tabulation
class Solution {
public:
	int minDistance(string s, string t) {
		
		int n = s.size();
		int m = t.size();
		
		vector<vector<int>> dp(n+1, vector<int>(m+1, 0));
		
		for(int i = 0; i<=n; i++) dp[i][0] = i;
		
		for(int j = 0; j<=m; j++) dp[0][j] = j;
		
		for(int i=1; i<=n; i++)
		{
			for(int j=1; j<=m; j++)
			{
				if(s[i-1] == t[j-1])
				{
					dp[i][j] = dp[i-1][j-1];
				}else
				{
					int del = 1 + dp[i-1][j];
				
					int rep = 1 + dp[i-1][j-1];
					
					int ins = 1 + dp[i][j-1];	
					
					dp[i][j] = min(del, min(rep, ins));
				}
			}
		}
		
		return dp[n][m];	
	}
};

// Space Optimization
class Solution {
public:
	int minDistance(string s, string t) {
		
		int n = s.size();
		int m = t.size();
		
		vector<int> prev(m+1, 0), curr(m+1, 0);
		
		for(int j = 0; j<=m; j++) prev[j] = j;
		
		for(int i=1; i<=n; i++)
		{
			curr[0] = i;
			for(int j=1; j<=m; j++)
			{
				if(s[i-1] == t[j-1])
				{
					curr[j] = prev[j-1];
				}else
				{
					int del = 1 + prev[j];
				
					int rep = 1 + prev[j-1];
					
					int ins = 1 + curr[j-1];	
					
					curr[j] = min(del, min(rep, ins));
				}
			}
			prev = curr;
		}
		
		return prev[m];	
	}
};