class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        
        int target = (n / 3) + 1;
        sort(nums.begin(), nums.end());

        vector<int> ans;
        int i = 0;

        while (i < n) {
            int j = i;
            while (j < n && nums[j] == nums[i]) {
                j++;
            }
            
            if (j - i >= target) {
                ans.push_back(nums[i]);
            }
            
            i = j;
        }

        return ans;
    }
};