// Recursion + Memoization
class Solution {
public:
	int f(int i, int j, vector<vector<int>>& matrix, vector<vector<int>>& dp) {
		int n = matrix[0].size();
		
		if (j < 0 || j >= n) return 1e9;
		
		if (i == 0) return matrix[0][j];
		
		if (dp[i][j] != 1e9) return dp[i][j];
		
		int di[3] = {-1, -1, -1};
		int dj[3] = {-1, 0, 1};
		int mini = 1e9;
		
		for (int ind = 0; ind < 3; ind++) {
			int prev = f(i + di[ind], j + dj[ind], matrix, dp);
			if (prev != 1e9) {
				mini = min(mini, matrix[i][j] + prev);
			}
		}
		
		return dp[i][j] = mini;
	}

	int minFallingPathSum(vector<vector<int>>& matrix) {
		int m = matrix.size();
		int n = matrix[0].size();
		
		vector<vector<int>> dp(m, vector<int>(n, 1e9));
		
		int ans = 1e9;
		for (int j = 0; j < n; j++) {
			ans = min(ans, f(m - 1, j, matrix, dp));
		}
		
		return ans;
	}
};

// Tabulation
class Solution {
public:
	int minFallingPathSum(vector<vector<int>>& matrix) {
		
		int m = matrix.size();
		int n = matrix[0].size();
		
		vector<vector<int>> dp(m, vector<int>(n, 1e9));
		
		for(int i = 0; i < n; i++)
		{
			dp[0][i] = matrix[0][i];
		}
		
		int di[3] = {-1, -1, -1};
		int dj[3] = {-1, 0, 1};
		
		for(int i = 1; i < m; i++)
		{
			for(int j = 0; j < n; j++)
			{
				int mini = 1e9;
				
				for (int ind = 0; ind < 3; ind++) {
					if(j + dj[ind] >= 0 && j + dj[ind]<n)
					{
						int prev = dp[i + di[ind]][j + dj[ind]];
						if (prev != 1e9) {
							mini = min(mini, matrix[i][j] + prev);
						}
					}
				}
				
				dp[i][j] = mini;
			}
		}
		
		int ans = 1e9;
		
		for(int i = 0; i<n; i++)
		{
			ans = min(ans, dp[m-1][i]);
		}
		
		return ans;
	}
};

// Space Optimization
class Solution {
public:
	int minFallingPathSum(vector<vector<int>>& matrix) {
		
		int m = matrix.size();
		int n = matrix[0].size();
		
		vector<int> dp(n, 1e9);
		
		for(int i = 0; i < n; i++)
		{
			dp[i] = matrix[0][i];
		}
		
		int di[3] = {-1, -1, -1};
		int dj[3] = {-1, 0, 1};
		
		for(int i = 1; i < m; i++)
		{
			vector<int> temp(n, 1e9);
			
			for(int j = 0; j < n; j++)
			{
				
				int mini = 1e9;
				
				for (int ind = 0; ind < 3; ind++) {
					if(j + dj[ind] >= 0 && j + dj[ind]<n)
					{
						int prev = dp[j + dj[ind]];
						if (prev != 1e9) {
							mini = min(mini, matrix[i][j] + prev);
						}
					}
				}
				
				temp[j] = mini;
			}
			dp = temp;
		}
		
		int ans = 1e9;
		
		for(int i = 0; i<n; i++)
		{
			ans = min(ans, dp[i]);
		}
		
		return ans;
	}
};