// Use funtion from subset-sum-equal-to-target.cpp

// Space Optimization      
class Solution {
public:
	bool canPartition(vector<int>& arr) {
		int n = arr.size();
		int totalSum = 0;
		for (int i = 0; i < n; i++) {
			totalSum += arr[i];
		}
		if (totalSum % 2 != 0) {
			return false;
		}

		int target = totalSum / 2;
		vector<bool> prev(target + 1, false), curr(target + 1, false);

		prev[0] = curr[0] = true;
		if (arr[0] <= target) {
			prev[arr[0]] = true;
		}

		for (int i = 1; i < n; i++) {
			for (int j = 1; j <= target; j++) {
				bool notTake = prev[j];
				bool take = false;
				if (j >= arr[i]) {
					take = prev[j - arr[i]];
				}
				curr[j] = take || notTake;
			}
			prev = curr;
		}

		return prev[target];
	}
};