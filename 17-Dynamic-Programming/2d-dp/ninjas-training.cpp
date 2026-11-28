// Recursion + Memoization
class Solution {
public:

	int f(int i, int prev, vector<vector<int>> &matrix, vector<vector<int>> &dp)
	{
		if(i==0)
		{
			int maxi = INT_MIN;
			for(int j=0; j<matrix[0].size(); j++)
			{
				if(matrix[i][j] > maxi && j!=prev) max = matrix[i][j];
			}
			
			return maxi;
		}
		
		if(dp[i][prev] != -1) return dp[i];
		
		int maxi = INT_MIN, points;
		
		for(int j=0; j<3; j++)
		{
			if(j != prev)
			{
				points = matrix[i][j] + f(i-1, j, matrix, dp);
			}
			
			maxi = max(maxi, points);
		}
		
		return dp[i][prev] = maxi;
	}

	int ninjaTraining(vector<vector<int>>& matrix) {
		int n = matrix.size();
		int m = matrix[0].size();
		vector<vector<int>> dp(n, vector<int>(4, -1));
		
		return f(n-1, 3, matrix, dp);
	}
};

// Tabulation
class Solution {
public:
	int ninjaTraining(vector<vector<int>>& matrix) {
		int n = matrix.size();
		int m = matrix[0].size();
		
		vector<vector<int>> dp(n, vector<int>(4, 0));
		
		dp[0][0] = max(matrix[0][1], matrix[0][2]);
		dp[0][1] = max(matrix[0][0], matrix[0][2]);
		dp[0][2] = max(matrix[0][1], matrix[0][0]);
		dp[0][3] = max(matrix[0][1], max(matrix[0][0],matrix[0][2]));
		
		
		for(int i = 0; i<n; i++)
		{
			for(int prev = 0; prev < 4; prev ++)
			{
				dp[i][prev] = 0;
				int point;
				
				for(int j=0; j<3;j++)
				{
					if(j!=task)
					{
						point = matrix[i][j] + dp[i-1][j];
						dp[i][prev] = max(point, dp[i][prev]);
					}
				}
			}
		}
		
		int result = INT_MIN;
		
		for(int i=0; i<4; i++)
		{
			result = max(result, dp[n-1][i]);
		}
		
		return result;
	}
};

// Space Optimization
class Solution {
public:
	int ninjaTraining(vector<vector<int>>& matrix) {
		int n = matrix.size();
		int m = matrix[0].size();
		
		vector<int> dp(n, vector<int>(4, 0));
		
		dp[0] = max(matrix[0][1], matrix[0][2]);
		dp[1] = max(matrix[0][0], matrix[0][2]);
		dp[2] = max(matrix[0][1], matrix[0][0]);
		dp[3] = max(matrix[0][1], max(matrix[0][0],matrix[0][2]));
		
		
		for(int i = 0; i<n; i++)
		{
			for(int prev = 0; prev < 4; prev ++)
			{
				vector<int> temp(4,0);
				
				for(int j=0; j<3;j++)
				{
					if(j!=task)
					{
						temp[prev] = max(matrix[i][j] + dp[j], temp[prev]);
					}
				}
			}
			
			dp = temp; 
		}
		
		int result = INT_MIN;
		
		for(int i=0; i<4; i++)
		{
			result = max(result, dp[i]);
		}
		
		return result;
	}
};