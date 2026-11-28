// my sol
class Solution {
public:
	int majorityElement(vector<int>& nums) {
		int n = nums.size();
		int target = (n/2)+1;
		sort(nums.begin(), nums.end());

		int i = 0;
		int j = 0;
		int el = nums[i];

		while(j<=n){
			if(j-i >= target){
				return nums[i];
			}else if(nums[j]==el){
				j++;
			}else{
				i=j;
				el=nums[i];
			}
		}

		return -1;
	}
};

// other freq sol
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mp;
        for(int num : nums) {
            mp[num]++;
        }
        sort(nums.begin(),nums.end(), [&](int a, int b){
            if(mp[a] == mp[b]) return a < b;
            return mp[a] > mp[b];
        } );
        return nums[0];
    }
};
