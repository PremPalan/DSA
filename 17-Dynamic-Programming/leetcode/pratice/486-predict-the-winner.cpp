// My APPRoach
class Solution {
public:
	int f(int i, int j, int turn, vector<int> &nums, vector<vector<vector<int>>> &dp)
	{
		if(i==j) {
			if(turn==0) return nums[i];

			return 0;
		}
		
		if(dp[i][j][turn] != -1) return dp[i][j][turn];

		int points = 0;
		
		if(turn==0)
		{
			points = max((nums[i] + f(i+1, j, 1,nums, dp)), (nums[j] + f(i, j-1, 1, nums, dp)));
		}else
		{
			points = min(f(i+1, j, 0 ,nums, dp), f(i, j-1, 0, nums, dp));
		}
		
		return dp[i][j][turn] = points;
	}

	bool predictTheWinner(vector<int>& nums) {
		int n = nums.size();
		int sum = 0;
		for(int i=0; i<n; i++) sum+= nums[i];
		
		vector<vector<vector<int>>> dp(n, vector<vector<int>>(n, vector<int>(2, -1)));
		
		int max1 = f(0, n-1,0, nums, dp);
		int max2 = sum-max1;
		
		return max1 >= max2;
	}
};

// dp[i][j] = points of p1 - points of p2

// Recursion

class Solution {
public:

	int f(int i, int j, vector<int>& nums) {

		// Base case
		if(i == j) {
			return nums[i];
		}

		// Pick left element
		int takeLeft = nums[i] - f(i+1, j, nums);

		// Pick right element
		int takeRight = nums[j] - f(i, j-1, nums);

		return max(takeLeft, takeRight);
	}

	bool predictTheWinner(vector<int>& nums) {

		int n = nums.size();

		int ans = f(0, n-1, nums);

		return ans >= 0;
	}
};


// Tabulation
// 4. How did we derive j = i + len - 1?
// Remember:
// - i is the starting index.
// - j is the ending index.
// - len is the number of elements in the interval.

class Solution {
public:
	bool predictTheWinner(vector<int>& nums) {
		int n = nums.size();

		vector<vector<int>> dp(n, vector<int>(n, 0));

		// Base case
		for(int i = 0; i < n; i++) {
			dp[i][i] = nums[i];
		}

		// Traverse by increasing subarray length
		for(int len = 2; len <= n; len++) {
			for(int i = 0; i + len <= n; i++) {

				int j = i + len - 1;

				int takeLeft = nums[i] - dp[i+1][j];

				int takeRight = nums[j] - dp[i][j-1];

				dp[i][j] = max(takeLeft, takeRight);
			}
		}

		return dp[0][n-1] >= 0;
	}
};


// Space Op
class Solution {
public:
    bool predictTheWinner(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp(n, 0);

        // Base case: Only one element remains
        for(int i = 0; i < n; i++) {
            dp[i] = nums[i];
        }

        // Calculate for increasing subarray lengths
        for(int len = 2; len <= n; len++) {
            for(int i = 0; i + len <= n; i++) {

                int j = i + len - 1;

                int takeLeft = nums[i] - dp[i+1];

                int takeRight = nums[j] - dp[i];

                dp[i] = max(takeLeft, takeRight);
            }
        }

        return dp[0] >= 0;
    }
};
