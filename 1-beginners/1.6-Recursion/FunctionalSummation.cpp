#include<bits/stdc++.h>
using namespace std;

int sum(int i)
{
	if(i==0)
	{
		return 0;
	}
	
	return i + sum(i-1);
}

// TC - we are calling n functions which takes O(1) tc therefore total TC- O(n)
// SC - there are n functions waiting in stack therefore O(n) stack space

int main()
{
	int n;
	cin>>n;
	cout<<sum(n)<<endl;
	
	return 0;
}