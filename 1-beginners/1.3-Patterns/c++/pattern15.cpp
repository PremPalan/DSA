#include<bits/stdc++.h>
using namespace std;

/*

ABCDE
ABCD
ABC
AB
A

*/

int main()
{
	int n;
	cin>>n;
	
	for(int i=0;i<n;i++)
	{
		for(char j='A'; j<= 'A' + (n-i-1); j++)
		{
			cout<<j;
		}
		
		cout<<"\n";
	}	
}