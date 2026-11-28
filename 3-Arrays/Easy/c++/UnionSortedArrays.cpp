class Solution {
public:
	vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
		int i = 0;
		int j = 0;
		unordered_set<int> arr;
		
		while (i < nums1.size() && j < nums2.size()) {
			if (nums1[i] == nums2[j]) {
				arr.insert(nums1[i]);
				i++;
				j++;
			} else if (nums1[i] < nums2[j]) {
				arr.insert(nums1[i]);
				i++;
			} else {
				arr.insert(nums2[j]);
				j++;
			}
		}
		
		while (i < nums1.size()) {
			arr.insert(nums1[i]);
			i++;
		}
		
		while (j < nums2.size()) {
			arr.insert(nums2[j]);
			j++;
		}
		
		vector<int> temp(arr.begin(), arr.end());
		reverse(temp.begin(), temp.end());
		
		return temp;
	}
};