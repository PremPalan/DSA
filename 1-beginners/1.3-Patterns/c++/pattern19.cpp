#include<bits/stdc++.h>
using namespace std;

/*

**********
****  ****
***    ***
**      **
*        *
*        *
**      **
***    ***
****  ****
**********

*/


int main()
{
    int n;
    cin >> n;

    // Upper half
    for(int i=0;i<n;i++)
    {
        for(int j=n-i-1;j>=0;j--)
            cout<<"*";

        for(int k=0;k<2*i;k++)
            cout<<" ";

        for(int j=n-i-1;j>=0;j--)
            cout<<"*";

        cout<<"\n";
    }

    // Lower half
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<=i;j++)
            cout<<"*";

        for(int k=0;k<2*(n-i-1);k++)
            cout<<" ";

        for(int j=0;j<=i;j++)
            cout<<"*";

        cout<<"\n";
    }
}