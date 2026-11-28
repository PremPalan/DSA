class DisjointSet 
{	
	public:
        vector<int> rank, parent;
		DisjointSet(int n) 
		{
			rank.resize(n+1,0);
			parent.resize(n+1);
			for(int i=0; i<=n; i++) parent[i] = i;
		}
		
		int findParent(int node) 
		{
			if(node == parent[node]) 
			{
				return node;
			}
			
			return parent[node] = findParent(parent[node]);
		}
		
		void UnionByRank(int u, int v)
		{
			int ulp_u = findParent(u);
			int ulp_v = findParent(v);
			if(ulp_u == ulp_v) return;
			if(rank[ulp_u] < rank[ulp_v]) 
			{
				parent[ulp_u] = ulp_v;
			}else if(rank[ulp_v] < rank[ulp_u]) 
			{
				parent[ulp_v] = ulp_u;
			}else 
			{
				parent[ulp_v] = ulp_u;
				rank[ulp_u]++;
			}
		}
};

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        DisjointSet ds(n);

        for(int i = 0;i <n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j] == 1){
                    ds.UnionByRank(i, j);
                }
            }
        }

        int cnt = 0;
        for(int i = 0;i<n;i++){
            if(ds.parent[i] == i) cnt++;
        }
        return cnt;
    }
};