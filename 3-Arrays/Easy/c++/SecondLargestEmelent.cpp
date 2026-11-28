#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int secondLargestElement(vector<int>& nums) {
        int l = INT_MIN;
        int sl = INT_MIN;
        
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > l) {
                sl = l;
                l = nums[i]; 
            } else if (nums[i] < l && nums[i] > sl) {
                sl = nums[i];
            }
        }
        
        return sl;
    }
};