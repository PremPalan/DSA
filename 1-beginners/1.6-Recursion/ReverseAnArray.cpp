#include<bits/stdc++.h>
using namespace std;

void rev(int l, int r, int arr[])
{
	if(l>=r) return;
	
	int temp = arr[l];
	arr[l] = arr[r];
	arr[r] = temp;
	
	rev(l+1, r-1, arr);
}

int main()
{
	int n;
	cin>>n;
	int arr[n];
	for(int i=0; i<n; i++) cin>>arr[i];
	
	for(auto it:arr) cout<<it<<" ";
	cout<<endl;
	
	rev(0,n-1,arr);
	
	for(auto it :arr) cout<<it<<" ";
	cout<<endl;
	
	return 0;
}