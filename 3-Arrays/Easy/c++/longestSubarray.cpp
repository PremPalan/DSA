class Solution{
public:
	int longestSubarray(vector<int> &nums, int k){
		int n = nums.size();
		int i=0;
		int j=0;
		int sum=0;
		int maxi=0;
		
		while(j<n)
		{
			if(nums[j]+sum==k)
			{
				maxi = max(maxi,j-i+1);
				i=j;
				sum=0;
			}else if(nums[j]+sum < k)
			{
				sum+=nums[j];
				j++;
			}else if(nums[j]+sum > k)
			{
				sum-=nums[i];
				i++;
			}
		}
		
		return maxi;
	}
};
