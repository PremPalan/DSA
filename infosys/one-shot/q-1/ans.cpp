#include<bits/stdc++.h>
using namespace std;

int score(int i, int j, vector<int> &nums)
{
	unordered_map<int,int> freq;
	for(int ind = i; ind<=j; ind++)
	{
		freq[nums[ind]]++;
	}
	
	int maxi = -1;
	for(auto it: freq)
	{
		maxi = max(maxi, it.second);
	}
	
	return maxi;
}

int f(int i, int j, int par, vector<int> &nums)
{
	if(i>j) return 0;
	
	if(par==0) return score(i, j, nums);
	
	int maxi = -1e9;
	for(int k = i; k<j ; k++)
	{
		int temp = par -1;
		maxi = max(maxi, f(i,k,temp,nums) + f(k+1,j,temp,nums));
	}
	
	return maxi;
}

int main()
{
	int n, k;
	cin>>n>>k;
	vector<int> nums(n);
	for(int i=0; i<n;i++) cin>>nums[i];
	
	return 0;
}

/*
5 2
1 2 2 1 2

6 3
1 1 2 2 3 3
*/