#include<bits/stdc++.h>
using namespace std;

/*

1 
0 1 
1 0 1 
0 1 0 1 
1 0 1 0 1

*/

int main()
{
	int n;
	cin>>n;
	
	bool sw;
	
	for(int i=0;i<n;i++)
	{
		if(i%2==0) sw = true;
		
		else sw = false;
		
		for(int j=0; j<=i; j++)
		{
			if(sw)
			{
				cout<<1<<" ";
			}else
			{
				cout<<0<<" ";
			}
			
			sw = !sw;
		}
		
		cout<<"\n";
	}	
}


/*

ALTERNATE


#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            if((i + j) % 2 == 0)
                cout << 1 << " ";
            else
                cout << 0 << " ";
        }
        cout << '\n';
    }
}


*/