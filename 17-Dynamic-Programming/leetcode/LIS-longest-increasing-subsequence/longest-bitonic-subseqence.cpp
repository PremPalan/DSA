// Using printing of LIS of LIS

//Printing Of LIS
class Solution {
public:
	int longestBitonicSequence(vector<int>& nums) {
		int n = nums.size();
		
		vector<int> dp1(n, 1), dp2(n,1), bitonic(n,0);
		
		for(int i =0 ; i<n; i++)
		{
			for(int prev=0; prev<i; prev++)
			{
				if(nums[prev] < nums[i] && dp1[prev] + 1 > dp1[i]){
					dp1[i] = 1 + dp1[prev];
				}
			}
		}
		
		for(int i =n-1 ; i>=0; i--)
		{
			for(int prev=n-1; prev>i; prev--)
			{
				if(nums[prev] < nums[i] && dp2[prev] + 1 > dp2[i]){
					dp2[i] = 1 + dp2[prev];
				}
			}
		}
		
		int maxi = 0;
		for(int i=0; i<n ;i++)
		{
			maxi = max(maxi, dp1[i] + dp2[i] -1);
		}
		
		return maxi;
	}
};