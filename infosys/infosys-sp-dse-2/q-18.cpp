#include<bits/stdc++.h>
using namespace std;

int f(int i, int j, int prev, string text1, string text2, vector<vector<vector<int>>> &dp)
{
	if(i == 0 || j == 0) return 0; 

	if(dp[i][j][prev] != -1) return dp[i][j][prev];

	if(text1[i-1] == text2[j-1] && text1[i-1] - 'a' != prev)
	{
		return dp[i][j][prev] = 1 + f(i-1, j-1, text1[i-1] - 'a' ,text1, text2, dp);
	}
	
	return dp[i][j][prev] = max(f(i-1, j, prev,text1, text2, dp), f(i, j-1, prev,text1, text2, dp));
}

int longestCommonSubsequence(string text1, string text2) {
	int n = text1.size();
	int m = text2.size();
	
	vector<vector<vector<int>>> dp(n+1, vector<vector<int>>(m+1, vector<int>(27, -1)));
	
	return f(n,m, 26, text1,text2, dp);
}

int main()
{
	string s1, s2;
	cin>>s1>>s2;
	
	cout<<longestCommonSubsequence(s1,s2)<<endl;
	
	return 0;
}


/*
abaca
abaca

aab
aab
*/



#include<bits/stdc++.h>
using namespace std;

int longestCommonSubsequence(string text1, string text2) {
	int n = text1.size();
	int m = text2.size();
	
	vector<vector<vector<int>>> dp(n+1, vector<vector<int>>(m+1, vector<int>(27, 0)));
	
	
	for(int i=1; i<=n ;i++)
	{
		for(int j=1; j<=m;j++)
		{
			for(int prev = 0; prev<= 26; prev++)
			{
				if(text1[i-1] == text2[j-1] && text1[i-1] - 'a' != prev) 
				{
					dp[i][j][prev] = 1 + dp[i-1][j-1][text1[i-1] - 'a'];
				}else
				{
					dp[i][j][prev] = max(dp[i-1][j][prev], dp[i][j-1][prev]);	
				}	
			}
		}
	}
	
	return dp[n][m][26];
}

int main()
{
	string s1, s2;
	cin>>s1>>s2;
	
	cout<<longestCommonSubsequence(s1,s2)<<endl;
	
	return 0;
}