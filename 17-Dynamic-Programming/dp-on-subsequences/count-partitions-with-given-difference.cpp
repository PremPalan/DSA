// Using Functions from count-suubsets-with-sum-k.cpp

// S1-S2 = D
// S1 = Total - S2
// Total - S2 - S2 = D
// Total - 2* S2 = D
// S2 = (Total - D) / 2

int mod = (int)(1e9 +7);

class Solution {
  public:
  
  int perfectSum(vector<int>&arr, int K){
		int n = arr.size();
		
		vector<int> prev(K, 0), curr(K, 0);
		
		prev[0] = curr[0] = 1; 
		if(a[0] <= K) prev[a[0]] = 1;
		
		for(int i=1 i<n ;i++)
		{
			for(int target = 1; target<=K; target++)
			{
				int notTake = prev[target];
				int take = 0;
				if(target>=arr[i]) take = prev[target-arr[i]];
				
				curr[target] = (take + notTake) % mod;
			}
			
			prev = curr;
		}
		
		return prev[target];
	}
  
  
   int countPartitions(int n, int diff, vector<int>& arr) {
		int total = 0;
		for(auto &it : arr) total+= it;
		if(total - diff<0 || (total-d) % 2 !=0) return 0;
		
		return perfectSum(arr, (total-d) / 2);
	}
};