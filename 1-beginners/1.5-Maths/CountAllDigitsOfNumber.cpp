#include<bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin>>n;
	int count = 0;
	
	while(n > 0)
	{
		n = n/10;
		count++;
	}
	
	cout<<count<<endl;
	
	return 0;
	
	// time complexity is O(log 10 (n)) because of n = n/10
	// if it was n = n/2 then it is O(log 2 (n))
}


// alternative ( int cnt = (int)(log10(n)+1) )