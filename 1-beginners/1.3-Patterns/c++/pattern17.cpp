#include<bits/stdc++.h>
using namespace std;

/*

    A
   ABA
  ABCBA
 ABCDCBA
ABCDEDCBA

*/

int main()
{
	int n;
	cin>>n;
	
	for(int i=0;i<n;i++)
	{
		for(int j=n-i-1; j>=0; j--)
		{
			cout<<" ";
		}
		
		for(int k=0; k<(2*i + 1); k++)
		{
			if(k <= (2*i + 1)/2)
            {
            	cout<<(char)('A'+k);
            }else
            {
            	cout<<(char)('A'+ (2*i) -k);
            }
		}
		
		cout<<"\n";
	}	
}