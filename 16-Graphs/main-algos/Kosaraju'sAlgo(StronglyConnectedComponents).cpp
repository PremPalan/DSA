class Solution{
private:
	void dfs1(int node, vector<int> &vis, vector<int> adj[], stack<int> &st){
		vis[node] = 1;
		for(auto it : adj[node]){
			if(!vis[it]){
				dfs1(it, vis, adj, st);
			}
		}
		st.push(node);
	}

	void dfs2(int node, vector<int> &vis, vector<vector<int>> &adjT){
		vis[node] = 1;
		for(auto it : adjT[node]){
			if(!vis[it]){
				dfs2(it, vis, adjT);
			}
		}
	}

public:
	int kosaraju(int V, vector<int> adj[]){
		vector<int> vis(V, 0);
		stack<int> st;
		//O(E+V)
		for(int i = 0; i < V; i++){
			if(!vis[i]){
				dfs1(i, vis, adj, st);
			}
		}

		//O(E+V)
		vector<vector<int>> adjT(V);
		for(int i = 0; i < V; i++){
			vis[i] = 0;
			for(auto it : adj[i]){
				adjT[it].push_back(i);
			}
		}

		//O(E+V)
		int scc = 0;
		while(!st.empty()){
			int node = st.top();
			st.pop();
			if(!vis[node]){
				scc++;
				dfs2(node, vis, adjT);
			}
		}

		return scc;
	}
};
