#include<bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int f(int i, int mod, int n, vector<vector<int>> &dp)
{
    if(i == n)
    {
        return mod == 0;
    }

    if(dp[i][mod] != -1) return dp[i][mod];

    if(mod == 3)
    {
        return dp[i][mod] = (
            f(i+1, 0, n, dp) +
            f(i+1, 3, n, dp)
        ) % MOD;
    }

    return dp[i][mod] = (
        f(i+1, (mod+1)%4, n, dp) +
        2LL * f(i+1, mod, n, dp)
    ) % MOD;
}

int main()
{
    int n;
    cin >> n;

    vector<vector<int>> dp(n+1, vector<int>(4, -1));

    cout << f(0, 0, n, dp) << endl;

    return 0;
}