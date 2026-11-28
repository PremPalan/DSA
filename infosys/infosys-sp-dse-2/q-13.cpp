
#include<bits/stdc++.h>
using namespace std;

int f(int i, int j, bool skip, vector<vector<int>> &grid)
{
    int n = grid.size();

    if(i < 0 || i >= n || j < 0 || j > i || grid[i][j] == -1)
        return 1e9;

    if(i == n-1) return grid[i][j];

    int take = 1e9;

    // Normal movement: j or j+1
    for(int k = 0; k <= 1; k++)
    {
        if(j+k <= i+1)
        {
            take = min(take, grid[i][j] + f(i+1, j+k, skip, grid));
        }
    }

    int notTake = 1e9;

    // Special jump: skip one entire row
    if(!skip)
    {
        for(int k = 0; k <= 2; k++)
        {
            if(j+k <= i+2 && i+2 < n)
            {
                notTake = min(notTake, grid[i][j] + f(i+2, j+k, true, grid));
            }
        }
    }

    return min(take, notTake);
}

int main()
{
    int n;
    cin >> n;

    vector<vector<int>> grid(n, vector<int>(n));

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    }

    cout << f(0, 0, false, grid) << endl;

    return 0;
}


/*
3
1 -1 -1
10 10 -1
1 1 1

ans -> 1 

2
6 -1
-2 -3

ans -> 3

4
0 -1 -1 -1
5 5 -1 -1
-10 10 10 -1
5 5 -10 5

ans -> -5
*/