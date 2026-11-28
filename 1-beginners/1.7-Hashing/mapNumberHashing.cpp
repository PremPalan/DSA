#include<bits/stdc++.h>
using  namespace std;



int main()
{
	int n;
	cin>>n;
	int arr[n];
	for(int i=0; i<n; i++) cin>>arr[i];
	
	// map sorts keys in a sorted order
	// for both storing and fetching the map has a time complexity of O(log N) 
	// map<int,int> mpp;
	// for(int i=0; i<n; i++)
	// {
	// 	mpp[arr[i]]++;
	// }
	
	// for both storing and fetching the map has a time complexity of O(1) for best and average cases
	// in worst case it will be O(N)
	unordered_map<int,int> mpp;
	for(int i=0; i<n; i++)
	{
		mpp[arr[i]]++;
	}
	
	int q;
	cin>>q;
	while(q--)
	{
		int x;
		cin>>x;
		cout<<mpp[x]<<endl;
	}
	
	return 0;
}