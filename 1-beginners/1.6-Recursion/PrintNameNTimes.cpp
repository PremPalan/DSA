#include<bits/stdc++.h>
using namespace std;

void print(int n, string name)
{
	if(n==0) return;
	
	cout<<name<<"\n";
	
	print(n-1, name);
}

// TC - we are calling n functions which takes O(1) tc therefore total TC- O(n)
// SC - there are n functions waiting in stack therefore O(n) stack space

int main()
{
	int n;
	cin>>n;
	string name;
	cin>>name;
	print(n, name);
	
	return 0;
}