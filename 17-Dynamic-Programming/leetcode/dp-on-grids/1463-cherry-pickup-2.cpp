// Recursion + Memoization
class Solution {
public:
	int f(int i, int j1, int j2, vector<vector<int>>& grid, vector<vector<vector<int>>> &dp)
	{
		int m = grid.size();
		int n = grid[0].size();

		if(j1<0 || j1>=n || j2<0 || j2>=n) return -1e8;
		
		if(i==m-1)
		{
			if(j1==j2)
			{
				return grid[i][j1];
			}else
			{
				return grid[i][j1] + grid[i][j2];
			}
		}
		
		if(dp[i][j1][j2] != -1e8) return dp[i][j1][j2];
		
		int maxi = -1e8;
		
		for(int dj1 = -1; dj1<=1; dj1++)
		{
			for(int dj2 = -1; dj2<=1; dj2++)
			{
				int value = 0;
				if(j1 == j2) 
				{
					value = grid[i][j1];
				}else
				{
					value = grid[i][j1] + grid[i][j2];
				}
				
				value+= f(i+1, j1+dj1, j2+dj2, grid, dp);
				
				maxi = max(maxi,value);
			}
		}
		
		return dp[i][j1][j2] = maxi;
	}


	int cherryPickup(vector<vector<int>>& grid) {
		int m = grid.size();
		int n = grid[0].size();
		
		vector<vector<vector<int>>> dp(m, vector<vector<int>>(n, vector<int>(n, -1e8)));
		
		return f(0, 0, n-1, grid, dp);
	}
};


// Tabulation
class Solution {
public:
	int cherryPickup(vector<vector<int>>& grid) {
		int m = grid.size();
		int n = grid[0].size();
		
		vector<vector<vector<int>>> dp(m, vector<vector<int>>(n, vector<int>(n, -1e8)));
		
		for(int j1 = 0; j1<n; j1++)
		{
			for(int j2 = 0; j2<n; j2++)
			{
				if(j1==j2)
				{
					dp[m-1][j1][j2] = grid[m-1][j2];	
				}else
				{
					dp[m-1][j1][j2] = grid[m-1][j2] + grid[m-1][j1];
				}
			}
		}
		
		for(int i = m-2; i>=0; i--)
		{
			for(int j1 = 0; j1<n; j1++)
			{
				for(int j2 = 0; j2<n; j2++)
				{
					int maxi = -1e8;
		
					for(int dj1 = -1; dj1<=1; dj1++)
					{
						for(int dj2 = -1; dj2<=1; dj2++)
						{
							int value = -1e8;;
							if(j1 == j2) 
							{
								value = grid[i][j1];
							}else
							{
								value = grid[i][j1] + grid[i][j2];
							}
							
							if(j1+dj1>=0 && j1+dj1<n && j2+dj2>=0 && j2+dj2<n) value+= dp[i+1][j1+dj1][j2+dj2];
							
							maxi = max(maxi,value);
						}
					}
					
					dp[i][j1][j2] = maxi;
				}
			}
		}
		
		return dp[0][0][n-1];
	}
};


// Space Optimization
class Solution {
public:
	int cherryPickup(vector<vector<int>>& grid) {
		int m = grid.size();
		int n = grid[0].size();
		
		vector<vector<int>> dp(n, vector<int>(n, -1e8));
		
		for(int j1 = 0; j1<n; j1++)
		{
			for(int j2 = 0; j2<n; j2++)
			{
				if(j1==j2)
				{
					dp[j1][j2] = grid[m-1][j2];	
				}else
				{
					dp[j1][j2] = grid[m-1][j2] + grid[m-1][j1];
				}
			}
		}
		
		for(int i = m-2; i>=0; i--)
		{
			vector<vector<int>> temp(n, vector<int>(n, -1e8));
			
			for(int j1 = 0; j1<n; j1++)
			{
				for(int j2 = 0; j2<n; j2++)
				{
					int maxi = -1e8;
		
					for(int dj1 = -1; dj1<=1; dj1++)
					{
						for(int dj2 = -1; dj2<=1; dj2++)
						{
							int value = -1e8;;
							if(j1 == j2) 
							{
								value = grid[i][j1];
							}else
							{
								value = grid[i][j1] + grid[i][j2];
							}
							
							if(j1+dj1>=0 && j1+dj1<n && j2+dj2>=0 && j2+dj2<n) value+= dp[j1+dj1][j2+dj2];
							
							maxi = max(maxi,value);
						}
					}
					
					temp[j1][j2] = maxi;
				}
			}
			
			dp = temp;
		}
		
		return dp[0][n-1];
	}
};