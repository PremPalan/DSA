#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
	int largestElement(vector<int>& nums) {
		int max = -1 * 1e4;
		for (int i = 0; i < nums.size(); i++) {
			if (nums[i] > max) {
				max = nums[i];
			}
		} 
		
		return max;
	}
};