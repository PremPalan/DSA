
#include<bits/stdc++.h>
using namespace std;

int f(int i, int j, int mass, vector<vector<int>> &grid)
{
	int n = grid.size();

	if(i < 0 || i >= n || j < 0 || j > i || grid[i][j] == -1)
		return -1e9;

	if(i == n-1) return min(grid[i][j], mass);
	
	int dia = -1e9;
	if(j+1 <= i+1) dia = min(grid[i][j], mass) + f(i+1, j+1, mass + min(grid[i][j], mass), grid);
	
	return max(dia, (min(grid[i][j], mass) + f(i+1, j, mass + min(grid[i][j], mass), grid)));
}

int main()
{
	int n, m;
	cin >> n >> m;

	vector<vector<int>> grid(n, vector<int>(n));

	for(int i = 0; i < n; i++)
	{
		for(int j = 0; j < n; j++)
		{
			cin >> grid[i][j];
		}
	}

	cout << f(0, 0, m, grid) + m << endl;

	return 0;
}


/*
1
10
5

ans -> 15

2
5
10 -1
5 20

ans -> 20
*/