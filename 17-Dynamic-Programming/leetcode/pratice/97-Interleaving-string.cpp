class Solution {
public:
	bool f(int i, int j, int k, string &s1, string &s2, string &s3,
		   vector<vector<vector<int>>> &dp)
	{
		if(i == 0 && j == 0 && k == 0) return true;

		if(i == 0 && j > 0 && k > 0)
		{
			return s2.substr(0, j) == s3.substr(0, k);
		}

		if(j == 0 && i > 0 && k > 0)
		{
			return s1.substr(0, i) == s3.substr(0, k);
		}

		if(k == 0) return false;

		if(dp[i][j][k] != -1) return dp[i][j][k];

		bool take1 = false, take2 = false;

		if(i > 0 && s1[i-1] == s3[k-1])
			take1 = f(i-1, j, k-1, s1, s2, s3, dp);

		if(j > 0 && s2[j-1] == s3[k-1])
			take2 = f(i, j-1, k-1, s1, s2, s3, dp);

		return dp[i][j][k] = (take1 || take2);
	}

	bool isInterleave(string s1, string s2, string s3) {

		int i = s1.size();
		int j = s2.size();
		int k = s3.size();

		if(i + j != k) return false;

		vector<vector<vector<int>>> dp(
			i+1, vector<vector<int>>(
				j+1, vector<int>(k+1, -1)
			)
		);

		return f(i, j, k, s1, s2, s3, dp);
	}
};


// Tabulation
class Solution {
public:
	bool isInterleave(string s1, string s2, string s3) {
		int a = s1.size();
		int b = s2.size();
		int c = s3.size();

		if(a + b != c) return false;

		vector<vector<vector<bool>>> dp(
			a+1, vector<vector<bool>>(
				b+1, vector<bool>(c+1, false)
			)
		);

		dp[0][0][0] = true;

		for(int j = 1; j <= b; j++)
		{
			if(s2.substr(0, j) == s3.substr(0, j))
				dp[0][j][j] = true;
		}
		
		for(int i = 1; i <= a; i++)
		{
			if(s1.substr(0, i) == s3.substr(0, i))
				dp[i][0][i] = true;
		}

		for(int i = 1; i <= a; i++)
		{
			for(int j = 1; j <= b; j++)
			{
				int k = i + j;

				bool take1 = false;
				bool take2 = false;

				if(s1[i-1] == s3[k-1])
					take1 = dp[i-1][j][k-1];

				if(s2[j-1] == s3[k-1])
					take2 = dp[i][j-1][k-1];

				dp[i][j][k] = take1 || take2;
			}
		}

		return dp[a][b][c];
	}
};