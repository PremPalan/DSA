//Optimal Math + Greedy
/*
	The mathematical observation is:

	Breaking a number into as many 3s as possible generally produces the maximum product.

	Why 3?

	For a fixed sum, products tend to increase when the parts are balanced. Among integer-sized parts, 3 is the optimal choice for maximizing the product.

	There is one special case: never leave a remainder of 1. Instead, convert one 3 + 1 into 2 + 2.
	Cases
	Condition	Strategy
	Remainder 0	Use all 3s
	Remainder 1	Replace one 3 + 1 with 2 + 2
	Remainder 2	Multiply remaining 2
*/
class Solution {
public:
    int integerBreak(int n) {
        if(n <= 3) return n - 1;

        int ans = 1;

        while(n > 4) {
            ans *= 3;
            n -= 3;
        }

        return ans * n;
    }
};



// Optimal
class Solution {
public:
	int integerBreak(int n) {
		vector<int> dp(n + 1, 0);

		dp[1] = 1;

		for(int i = 2; i <= n; i++) {
			for(int j = 1; j < i; j++) {

				dp[i] = max(dp[i],
					max(j, dp[j]) * max(i-j, dp[i-j]));
			}
		}

		return dp[n];
	}
};


// Recursion + Memoization
class Solution {
public:
	int f(int i, int j, vector<vector<int>> &dp)
	{
		if(i >= j) return 1;

		if(dp[i][j] != -1) return dp[i][j];

		int res = 1;
		for(int k = i + 1; k < j; k++)
		{
			res = max(res, max(k - i +1, f(i, k, dp)) * max(j - k, f(k + 1, j, dp)));
		}

		return dp[i][j] = res;
	}

	int integerBreak(int n) {

		vector<vector<int>> dp(n+1, vector<int>(n+1, -1));

		return f(1, n, dp);
	}
};

//Tabulation
class Solution {
public:
	int f(int i, int j, vector<vector<int>> &dp)
	{
		if(i >= j) return 1;

		if(dp[i][j] != -1) return dp[i][j];

		int res = 1;
		for(int k = i + 1; k < j; k++)
		{
			res = max(res, max(k - i +1, f(i, k, dp)) * max(j - k, f(k + 1, j, dp)));
		}

		return dp[i][j] = res;
	}

	int integerBreak(int n) {

		vector<vector<int>> dp(n+1, vector<int>(n+1, 1));
		
		for(int i=n; i>=1; i--){
			for(int j=1; j<=n; j++){
				if(i>=j){
					dp[i][j] = 1;
					continue;
				}

				int res = 1;
				for(int k = i + 1; k < j; k++)
				{
					res = max(res, max(k - i +1, dp[i][k]) * max(j - k, dp[k+1][j]));
				}

				dp[i][j] = res;
			}
		}

		return dp[1][n];
	}
};