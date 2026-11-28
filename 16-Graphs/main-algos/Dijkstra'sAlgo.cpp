class Solution 
{
	public: 
	
	vector<int> dijkstra(int V, vector<vector<int>> adj[], int S) 
	{
		priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
		
		vector<int> dist(V);
		for(int i=0; i<V; i++) dist[i] = 1e9;
		
		dist[S] = 0;
		pq.push({0,S});
		
		while(!pq.empty()) 
		{
			int dis = pq.top().first;
			int node = pq.top().second;
			pq.pop();
			
			for(auto it : adj[node]) 
			{
				int edgeWeight = it[1];
				int adjNode = it[0];
				
				if(dis + edgeWeight < dist[adjNode]) 
				{
					dist[adjNode] = dis + edgeWeight;
					pq.push({dist[adjNode],adjNode});
				}
			}
		}
		return dist;
	}
};

// TImeComplexity : E * log V

// PQ used because it always stores the minimum element at the top 

// for the same purpose we can use set
// replace set in place of pq
// set also can remove the redundant distances and remove it and reduce time complexity
// erase already existing paths 
// but erasing takes log n so it will not form much of a difference but it will depend on the graph

class Solution 
{
	public: 
	
	vector<int> dijkstra(int V, vector<vector<int>> adj[], int S) 
	{
		set<pair<int,int>> st;
		
		vector<int> dist(V);
		for(int i=0; i<V; i++) dist[i] = 1e9;
		
		dist[S] = 0;
		st.insert({0,S});
		
		while(!st.empty()) 
		{
			auto it = *(st.begin());
			int node = it.second;
			int dis = it.first;
			st.erase(it);
			
			for(auto it : adj[node]) 
			{
				int edgeWeight = it[1];
				int adjNode = it[0];
				
				if(dis + edgeWeight < dist[adjNode]) 
				{
					if(dis[adjNode] != 1e9)
					{
						st.erase({dist[adjNode], adjNode});
					}
					
					dist[adjNode] = dis + edgeWeight;
					st.insert({dist[adjNode],adjNode});
				}
			}
		}
		return dist;
	}
};


// to print the path

class Solution 
{
	public: 
	
	vector<int> shortestPath(int n, int m, vector<vector<int>> &edges) 
	{
		vector<pair<int,int>> adj[n+1];
		for(auto it: edges)
		{
			adj[it[0]].push_back({it[1],it[2]});
			adj[it[1]].push_back({it[0],it[2]});
		}
		
		priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
		
		vector<int> dist(n+1, 1e9), parent(n+1);
		for(int i=1;i<n;i++) parent[i]=i;
		dist[1]=0;
		
		while(!pq.empty()) 
		{
			auto it = pq.top();
			int node = it.second;
			int dis = it.first;
			pq.pop();
			
			for(auto it: adj[node])
			{
				int adjNode = it.first;
				int edgeWeight = it.second;
				if(dis + edgeWeight < dist[adjNode]) 
				{
					dist[adjNode] = dis + edgeWeight;
					pq.push({dis + edgeWeight, adjNode});
					parent[adjNode] = node;
				}
			}
		}
		if(dist[n]==1e9) return -1;
		vector<int> path;
		int node = n;
		while(parent[node] != node) 
		{
			path.push_back(node);
			node = parent[node];
		}
		
		path.push_back(1);
		reverse(path.begin(), path.end());
		return path;
	}
};