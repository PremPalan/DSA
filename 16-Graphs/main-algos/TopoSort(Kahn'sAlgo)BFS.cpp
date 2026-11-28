#include<bits/stdc++.h>
using namespace std;

// Use indegree for BFS 
// Use queue

vector<int> toposort(int V, vector<vector<int>> &adj)
{
	int indegree[V]={0};
	queue<int> q;
	for(int i=0;i<n;i++)
	{
		for(auto it: ajd[i])
		{
			indegree[it]++;
		}
	}
	
	for(int i=0;i<V;i++)
	{
		if(indegree[i]==0) q.push(i);
	}
	
	vector<int> topo;
	while(!q.empty())
	{
		int node=q.front();
		q.pop();
		topo.push_back(node);
		// node is in your topo sort
		// so please remove it from the indegree
		
		for(auto it: adj[node])
		{
			indegree[it]--;
			if(indegree[it]==0)
			{
				q.push(it);
			}
		}
	}
	
	return topo;
}