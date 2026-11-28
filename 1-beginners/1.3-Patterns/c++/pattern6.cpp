#include<bits/stdc++.h>
using namespace std;

/*

12345

1234

123

12

1

*/

int main()
{
	int n;
	cin>>n;
	
	for(int i=0;i<n;i++)
	{
		for(int j=n-i-1; j>=0; j--)
		{
			cout<<n-j-i;
		}
		
		cout<<"\n";
	}	
}