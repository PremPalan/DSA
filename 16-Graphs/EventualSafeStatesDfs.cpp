#include<bits/stdc++.h>
using namespace std;

bool dfsCheck(int node, vector<vector<int>> &adj, int &vis[], int &pathVis[], int &check[])
{
	vis[node]=1;
	pathVis[node]=1;
	check[node]=0;
	
	//traverse adjacent nodes 
	for(auto it:adj[node])
	{
		//when the node is not visited
		if(!vis[it])
		{
			if(dfsCheck(it,adj,vis,pathVis) == true){
				check[node]=0;
				return true;
			}
		}
		//if node has been previously visited
		//but it has to be visited on the same path
		else if(pathVis[it])
		{
			check[node]=0;
			return true;			
		}
	}
	
	check[node]=1;
	pathVis[node]=0;
	return false;
}

bool isCyclic(int V, vector<vector<int>> adj)
{
	int vis[V]={0};
	int pathVis={0};
	
	int check[V]={0};
	vector<int> SafeNodes;
	
	for(int i=0;i<V;i++)
	{
		if(!vis[i])
		{
			dfsCheck(i,adj,vis,pathVis);
		}
	}
	for(int i=0;i<n;i++)
	{
		if(check[i]==1)
		{
			SafeNodes.push_back(i);
		} 
	}
	
	sort(SafeNodes.begin(),SafeNodes.end());
	return SafeNodes;
}