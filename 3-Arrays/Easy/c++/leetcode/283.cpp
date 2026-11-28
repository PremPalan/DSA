class Solution {
    void swap(int& x, int& y) {
        int t = x;
        x = y;
        y = t;
    }
public:
    void moveZeroes(vector<int>& nums) {

        int wp = 0;
        int rp = 0;
        int n = nums.size();
        while (rp < n) {
           if (nums[rp] == 0) {
                rp += 1;
                continue;
           }
           swap(nums[rp], nums[wp]);
           rp += 1;
           wp += 1;
        }
    }
};