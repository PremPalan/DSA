#include<bits/stdc++.h>
using namespace std;

/*

	0 1 2 3 4 5 6 7 8

0	5 5 5 5 5 5 5 5 5 
1	5 4 4 4 4 4 4 4 5 
2	5 4 3 3 3 3 3 4 5 
3	5 4 3 2 2 2 3 4 5 
4	5 4 3 2 1 2 3 4 5 
5	5 4 3 2 2 2 3 4 5 
6	5 4 3 3 3 3 3 4 5 
7	5 4 4 4 4 4 4 4 5               N-I
8	5 5 5 5 5 5 5 5 5

*/

int main()
{
	int n;
	cin>>n;
	
	for(int i=0;i<2*n-1;i++)
	{
		for(int j=0; j<2*n-1; j++)
		{
			int hoz = min(i,j);
			int ver = min(2*n-i-2, 2*n-j-2);
			
			cout<<n- min(hoz,ver)<<" ";
		}
		
		cout<<"\n";
	}	
}