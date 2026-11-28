
#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;

bool checkBroken(int ind, int m, vector<int> &broken)
{
	for(int i = 0; i < m; i++)
	{
		if(broken[i] == ind) return true;
	}

	return false;
}

int f(int n, int x, int y, int z, int m,
	  vector<int> &broken, vector<int> &dp)
{
	if(n < 0) return 0;

	if(n == 0) return 1;

	if(dp[n] != -1) return dp[n];

	int p1 = 0, p2 = 0, p3 = 0;

	if(!checkBroken(n, m, broken))
	{
		p1 = f(n-x, x, y, z, m, broken, dp);
		p2 = f(n-y, x, y, z, m, broken, dp);
		p3 = f(n-z, x, y, z, m, broken, dp);
	}

	return dp[n] = (1LL * p1 + p2 + p3) % mod;
}

int countTrips(int n, int x, int y, int z,
			   int m, vector<int> &broken)
{
	vector<int> dp(n + 1, -1);

	return f(n, x, y, z, m, broken, dp);
}

int main()
{
	int n, x, y, z, m;

	cin >> n >> x >> y >> z >> m;

	vector<int> broken(m);

	for(int i = 0; i < m; i++)
		cin >> broken[i];

	cout << countTrips(n, x, y, z, m, broken);

	return 0;
}


// test
/*
10
2
3
7
1
5
*/

// Tabulation


#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;

int countTrips(int n, int x, int y, int z,
			   int m, vector<int> &broken)
{
	vector<bool> isBroken(n + 1, false);

	for(int pos : broken)
		isBroken[pos] = true;

	vector<int> dp(n + 1, 0);

	dp[0] = 1;

	for(int i = 1; i <= n; i++)
	{
		if(isBroken[i])
		{
			dp[i] = 0;
			continue;
		}

		int p1 = (i >= x) ? dp[i-x] : 0;
		int p2 = (i >= y) ? dp[i-y] : 0;
		int p3 = (i >= z) ? dp[i-z] : 0;

		dp[i] = (1LL * p1 + p2 + p3) % mod;
	}

	return dp[n];
}

int main()
{
	int n, x, y, z, m;

	cin >> n >> x >> y >> z >> m;

	vector<int> broken(m);

	for(int i = 0; i < m; i++)
		cin >> broken[i];

	cout << countTrips(n, x, y, z, m, broken);

	return 0;
}

/*
7
2
3
5
2
2 3
*/