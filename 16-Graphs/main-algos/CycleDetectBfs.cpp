#include<bits/stdc++.h>
using namespace std;
// if given adjacency matrix convert it into adjacency list

bool detect(int src,vector<vector<int>> &adj,int vector<int> &vis)
{
	vis[src]=1;
	queue<pair<int,int>> q;
	q.push({src,-1});
	
	while(!q.empty())
	{
		int node=q.front().first;
		int parent=q.front().second;
		q.pop();
		
		for(auto adjnode: adj[node])
		{
			if(!vis[adjnode])
			{
				vis[adjnode]=1;
				q.push({adjnode,node});
			}else if(parent != adjnode)
			{
				return true;
			}
		}
	}
	
	return false;
}

bool isCycle(int V,vector<vector<int>> adj)
{
	vector<int> vis(V)={0};
	for(int i=0;i<V;i++)
	{
		if(!vis[i])
		{
			if(detect(i,adj,vis)) return true;
		}
	}
	return false;
}



int main()
{
	int n=7;
	vector<vector<int>> adj(n,vector<int>(n,0));
	adj[0][1]=1;
	
	return 0;
}