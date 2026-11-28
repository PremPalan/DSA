#include<bits/stdc++.h>
using namespace std;

int f(int i, int j, int k, int p, vector<int> &e)
{
	if(i > j) return (k == 0 ? 0 : 1e9);

	if(k == 0)
	{
		int maxi = -1e9, mini = 1e9;

		for(int ind = i; ind <= j; ind++)
		{
			maxi = max(maxi, e[ind]);
			mini = min(mini, e[ind]);
		}

		if((j-i+1) % 2 == 0)
			return maxi - mini;

		return maxi - mini + p;
	}

	int cost = 1e9;

	for(int par = i+1; par < j; par++)
	{
		int temp = k-1;

		if(par-i+1 == 2)
		{
			cost = min(cost,
				abs(e[i] - e[par]) + f(par+1, j, temp, p, e));
		}
		else if(j-par+1 == 2)
		{
			cost = min(cost,
				abs(e[j] - e[par]) + f(i, par-1, temp, p, e));
		}
		else
		{
			cost = min(cost,
				f(i, par, temp, p, e) +
				f(par+1, j, temp, p, e));
		}
	}

	return cost;
}

int totalCost(int n, int k, int p, vector<int> &e)
{
	return f(0, n-1, k-1, p, e);
}

int main()
{
	int n, k, p;
	cin >> n >> k >> p;

	vector<int> e(n, 0);

	for(int i = 0; i < n; i++)
		cin >> e[i];

	cout << totalCost(n, k, p, e) << endl;

	return 0;
}



#include<bits/stdc++.h>
using namespace std;

int totalCost(int n, int k, int p, vector<int> &e)
{
	k--;

	const int INF = 1e9;

	vector<vector<vector<int>>> dp(
		n, vector<vector<int>>(
			n, vector<int>(k+1, INF)
		)
	);

	// Base case: k = 0
	for(int i = 0; i < n; i++)
	{
		int maxi = -1e9, mini = 1e9;

		for(int j = i; j < n; j++)
		{
			maxi = max(maxi, e[j]);
			mini = min(mini, e[j]);

			int range = maxi - mini;

			if((j-i+1) % 2 == 0)
				dp[i][j][0] = range;
			else
				dp[i][j][0] = range + p;
		}
	}

	// Tabulation
	for(int cuts = 1; cuts <= k; cuts++)
	{
		for(int len = 2; len <= n; len++)
		{
			for(int i = 0; i+len <= n; i++)
			{
				int j = i+len-1;

				int cost = INF;

				for(int par = i+1; par < j; par++)
				{
					int temp = cuts-1;

					if(par-i+1 == 2)
					{
						cost = min(cost,
							abs(e[i]-e[par]) +
							dp[par+1][j][temp]);
					}
					else if(j-par+1 == 2)
					{
						cost = min(cost,
							abs(e[j]-e[par]) +
							dp[i][par-1][temp]);
					}
					else
					{
						cost = min(cost,
							dp[i][par][temp] +
							dp[par+1][j][temp]);
					}
				}

				// Special case: entire segment has length 2
				if(len == 2 && cuts == 1)
				{
					cost = min(cost, abs(e[i]-e[j]));
				}

				dp[i][j][cuts] = cost;
			}
		}
	}

	return dp[0][n-1][k];
}

int main()
{
	int n, k, p;
	cin >> n >> k >> p;

	vector<int> e(n);

	for(int i = 0; i < n; i++)
		cin >> e[i];

	cout << totalCost(n, k, p, e) << endl;

	return 0;
}



#include<bits/stdc++.h>
using namespace std;

int totalCost(int n, int k, int p, vector<int> &e)
{
    k--;

    const int INF = 1e9;

    vector<vector<int>> prev(n, vector<int>(n, INF));
    vector<vector<int>> curr(n, vector<int>(n, INF));

    // Base case: cuts = 0
    for(int i = 0; i < n; i++)
    {
        int maxi = -1e9, mini = 1e9;

        for(int j = i; j < n; j++)
        {
            maxi = max(maxi, e[j]);
            mini = min(mini, e[j]);

            int range = maxi - mini;

            if((j-i+1) % 2 == 0)
                prev[i][j] = range;
            else
                prev[i][j] = range + p;
        }
    }

    // Tabulation
    for(int cuts = 1; cuts <= k; cuts++)
    {
        for(int i = 0; i < n; i++)
        {
            fill(curr[i].begin(), curr[i].end(), INF);
        }

        for(int len = 2; len <= n; len++)
        {
            for(int i = 0; i+len <= n; i++)
            {
                int j = i+len-1;
                int cost = INF;

                for(int par = i+1; par < j; par++)
                {
                    if(par-i+1 == 2)
                    {
                        cost = min(cost,
                            abs(e[i]-e[par]) +
                            prev[par+1][j]);
                    }
                    else if(j-par+1 == 2)
                    {
                        cost = min(cost,
                            abs(e[j]-e[par]) +
                            prev[i][par-1]);
                    }
                    else
                    {
                        cost = min(cost,
                            prev[i][par] +
                            prev[par+1][j]);
                    }
                }

                if(len == 2 && cuts == 1)
                {
                    cost = min(cost, abs(e[i]-e[j]));
                }

                curr[i][j] = cost;
            }
        }

        prev.swap(curr);
    }

    return prev[0][n-1];
}

int main()
{
    int n, k, p;
    cin >> n >> k >> p;

    vector<int> e(n);

    for(int i = 0; i < n; i++)
        cin >> e[i];

    cout << totalCost(n, k, p, e) << endl;

    return 0;
}


/*
4
2
10
1
5
2
8


5
1
100
1
2
3
4
5

6
3
50
10
20
10
20
10
20
*/