#include<bits/stdc++.h>
using  namespace std;

// you can define till hash[10000000] or 10^7 globally for int and 10^8 for bool

int main()
{
	int n;
	cin>>n;
	int arr[n];
	for(int i=0; i<n; i++) cin>>arr[i];
	
	// you can define till hash[1000000] or 10^6 inside main and 10^7 for bool inside main
	int hash[13] = {0};
	
	for(int i=0; i<n; i++)
	{
		hash[arr[i]]++;
	}
	
	int q;
	cin>>q;
	while(q--)
	{
		int x;
		cin>>x;
		cout<<hash[x]<<endl;
	}
	
	return 0;
}