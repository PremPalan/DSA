#include<bits/stdc++.h>
using namespace std;

void sum(int i, int s)
{
	if(i==0)
	{
		cout<<s<<endl;
		return;
	}
	
	sum(i-1, s+i);
}

// TC - we are calling n functions which takes O(1) tc therefore total TC- O(n)
// SC - there are n functions waiting in stack therefore O(n) stack space

int main()
{
	int n;
	cin>>n;
	sum(n, 0);
	
	return 0;
}