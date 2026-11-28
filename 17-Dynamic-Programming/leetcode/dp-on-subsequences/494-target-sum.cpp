// Recursion + Memoization
class Solution {
public:
	int f(int ind, int target, vector<int>& nums, vector<vector<int>> &dp)
	{
		if(ind == 0)
		{   

			if(nums[ind] == 0 && target == 0 ) return 2;

			if(nums[ind] + target == 0 || nums[ind] - target == 0) return 1;
			
			return 0;
		}
		
		int plus = 0, sub = 0;
		
		plus = f(ind-1, target+nums[ind], nums, dp);
		sub = f(ind-1, target-nums[ind], nums, dp);
		
		return plus + sub;
	}

	int findTargetSumWays(vector<int>& nums, int target) {
		int n = nums.size();
		
		int zeros = 0;
		for(int i=0; i<n; i++){
			if(nums[i]==0) zeros ++;
		}

		vector<vector<int>> dp(n, vector<int>(abs(target) + 1, -1e8));
		
		return f(n-1, target, nums, dp);
	}
};

// you can solve this usin above or below

// Using count partition with given difference
class Solution {
public:

    int perfectSum(vector<int>& arr, int K) {
        int n = arr.size();

        vector<int> prev(K + 1, 0), curr(K + 1, 0);

        prev[0] = 1;

        if(arr[0] == 0)
            prev[0] = 2;
        else if(arr[0] <= K)
            prev[arr[0]] = 1;

        for(int i = 1; i < n; i++) {
            fill(curr.begin(), curr.end(), 0);

            for(int target = 0; target <= K; target++) {
                int notTake = prev[target];
                int take = 0;

                if(target >= arr[i])
                    take = prev[target - arr[i]];

                curr[target] = take + notTake;
            }

            prev = curr;
        }

        return prev[K];
    }

    int countPartitions(int n, int diff, vector<int>& arr) {
        int total = 0;

        for(auto &it : arr)
            total += it;

        if(total - diff < 0 || (total - diff) % 2 != 0)
            return 0;

        return perfectSum(arr, (total - diff) / 2);
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        return countPartitions(nums.size(), target, nums);
    }
};
