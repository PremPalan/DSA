#include<bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin>>n;
	vector<int> t(n, 0);
	for(int i=0; i<n; i++) cin>>t[i];
	
	bool isValid = true;
	int index = -1;
	for(int i=0; i<n-1; i++)
	{
		if(t[i] <= t[i+1])
		{
			continue;
		}else
		{
			isValid = false;
			index = i;
			break;
		}
	}
	
	int sum = 0;
	
	if(isValid)
	{
		
		for(int i = 0; i<n;i++)
		{
			sum+=t[i];
		}
		
		cout<<"ops: "<<0<<endl;
		cout<<"index: "<<index<<endl;
		cout<<"sum: "<<sum<<endl;
	}else
	{
		int mini = 1e9;
		for(int i = index+1; i<n;i++)
		{
			mini = min(mini, t[i]);
		}
		cout<<"ops: "<<1<<endl;
		
		cout<<"mini: "<<mini<<endl;
		
		for(int i=0; i<index; i++)
		{
			sum+=t[i];
		}
		
		sum += mini*(n-index);
		cout<<"index: "<<index<<endl;
		cout<<"sum: "<<sum<<endl;
		
	}
	
	return 0;
}

/*
5
1
5
2
6
3


4
1
2
3
4
*/