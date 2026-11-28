#include<bits/stdc++.h>
using namespace std;

// only for Directed acyclic graphs
// Use stack

void dfs(int node, int vis[],stack<int> &st, vector<vector<int>> &adj)
{
	vis[node]=1;
	
	for(auto it: adj[node])
	{
		if(!vis[it]) dfs(it,vis,st,adj);
	}
	st.push(node);
}

vector<int> toposort(int V, vector<vector<int>> &adj)
{
	int vis[]={0};
	stack<int> st;
	for(int i=0;i<V;i++)
	{
		if(!vis[i])
		{
			dfs(i,vis,st);
		}
	}
	
	vector<int> ans;
	while(!st.empty())
	{
		ans.push_back(st.top());
		st.pop();
	}
	return ans;
}