#include<bits/stdc++.h>
using namespace std;
// if given adjacency matrix convert it into adjacency list

bool detectdfs(int node,int parent,vector<vector<int>> &adj,int vector<int> &vis)
{
	vis[node]=1;
	for(auto adjnode:adj[node])
	{
		if(!vis[adjnode])
		{
			if(detectdfs(adjnode,node,adj,vis)) return true;
		}else if(adjnode != parent)
		{
			return true;
		}
	}
	return false
}

bool isCycle(int V,vector<vector<int>> adj)
{
	vector<int> vis(V)={0};
	for(int i=0;i<V;i++)
	{
		if(!vis[i])
		{
			if(detectdfs(i,-1,adj,vis)) return true;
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