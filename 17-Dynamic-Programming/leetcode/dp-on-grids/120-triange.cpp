// Recursion + Memoization
class Solution {
public:
	int f(int i, int j, vector<vector<int>>& triangle, vector<vector<int>> &dp)
	{
		int m = triangle.size();
		
		if(i==m-1) return triangle[i][j];
		
		if(dp[i][j] != 1e9) return dp[i][j];
		
		int dia = 1e9;
		
		int down = triangle[i][j] + f(i+1, j, triangle, dp);
		if(j+1 < m) dia = triangle[i][j] + f(i+1, j+1, triangle, dp);
		
		return dp[i][j] = min(down, dia);
	}

	int minimumTotal(vector<vector<int>>& triangle) {
		int m = triangle.size();
		
		vector<vector<int>> dp(m, vector<int>(m, 1e9));
		
		return f(0, 0, triangle, dp);
	}
};

// Tabulation
class Solution {
public:
	int minimumTotal(vector<vector<int>>& triangle) {
		int m = triangle.size();
		
		vector<vector<int>> dp(m, vector<int>(m, 1e9));
		
		dp[0][0] = triangle[0][0];
		
		for(int i=1; i<m; i++)
		{
			
			for(int j=0; j<=i; j++)
			{
				int dia = 1e9;
		
				int down = triangle[i][j] + dp[i-1][j];
				if(j-1 >= 0) dia = triangle[i][j] + dp[i-1][j-1];
				
				dp[i][j] = min(down, dia);
			}
		}
		
		int ans = 1e9;
		
		for(int i=0; i<m; i++)
		{
			ans = min(ans, dp[m-1][i]);
		}
		
		return ans;
	}
};


// Space Optimization
class Solution {
public:
	int minimumTotal(vector<vector<int>>& triangle) {
		int m = triangle.size();
		
		vector<int> dp(m, 1e9);
		
		dp[0][0] = triangle[0][0];
		
		for(int i=1; i<m; i++)
		{
			vector<int> temp(m, 1e9);
			
			for(int j=0; j<=i; j++)
			{
				int dia = 1e9;
		
				int down = triangle[i][j] + dp[j];
				if(j-1 >= 0) dia = triangle[i][j] + dp[j-1];
				
				temp[j] = min(down, dia);
			}
			
			dp = temp;
		}
		
		int ans = 1e9;
		
		for(int i=0; i<m; i++)
		{
			ans = min(ans, dp[i]);
		}
		
		return ans;
	}
};