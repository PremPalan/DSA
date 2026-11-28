#include<bits/stdc++.h>
using namespace std;

void print(int i)
{
	if(i < 1) return;
	
	cout<<i<<"\n";
	
	print(i-1);
}

// TC - we are calling n functions which takes O(1) tc therefore total TC- O(n)
// SC - there are n functions waiting in stack therefore O(n) stack space

int main()
{
	int n;
	cin>>n;
	print(n);
	
	return 0;
}