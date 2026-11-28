#include<bits/stdc++.h>
using namespace std;

void print(int n)
{
	if(n < 1) return;
	
	print(n-1);
	
	cout<<n<<"\n";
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