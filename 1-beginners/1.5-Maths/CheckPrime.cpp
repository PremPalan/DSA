#include<bits/stdc++.h>
using namespace std;

void checkPrime(int n)
{
	
	int cnt = 0;
	
	// O(sqrt(n))
	for(int i=1; i*i<=n ; i++)
	{
		if(n%i==0)
		{
			cnt++;
			if((n/i)!=i)
			{
				cnt++;
			}
		}
	}
	
	if(cnt == 2) cout<<"true"<<endl;
	else cout<<"false"<<endl;
}

int main()
{
	int n;
	cin>>n;
	checkPrime(n);
	return 0;
}