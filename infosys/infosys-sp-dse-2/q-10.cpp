#include<bits/stdc++.h>
using namespace std;

int f(int i, int prev, vector<int> stones)
{
	int n = stones.size();
	if(i == n-1) return 0;
	
	int total = 1e9;
	if(stones[i+1] - stones[i] == prev)
	{
		return total = f(i+1, prev, stones);
	}
	
	if(stones[i+1] - stones[i] == prev-1)
	{
		return total = f(i+1, prev-1, stones);
	}
	
	if(stones[i+1] - stones[i] == prev + 1)
	{
		return total = 1 + f(i+1, prev+1, stones);
	}
	
	return total;
}

int main()
{
	int n;
	cin>>n;
	vector<int> stones(n);
	for(int i=0; i<n;i++) cin>> stones[i];
	
	int total = f(1, 1, stones);
	if(total >= 1e9)
	{
		cout<<-1<<endl;
	}else
	{
		cout<<total+1<<endl;
	}
	
	return 0;
}

/*
5
0 1 2 3 4

5
0 1 3 6 10
*/