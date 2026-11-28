#include <bits/stdc++.h>
using namespace std;

class DisjointSet 
{	
	public:
        vector<int>  parent, size;
		DisjointSet(int n) 
		{
			size.resize(n+1,1);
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
		
		void UnionBySize(int u, int v)
		{
			int ulp_u = findParent(u);
			int ulp_v = findParent(v);
			if(ulp_u == ulp_v) return;
			if(size[ulp_u] < size[ulp_v]) 
			{
				parent[ulp_u] = ulp_v;
				size[ulp_v] += size[ulp_u];
			}else 
			{
				parent[ulp_v] = ulp_u;
				size[ulp_u] += size[ulp_v];
			}
		}
};

class Solution {
private:
    bool isValid(int row,int col,int n){
        return row>=0 && row<n && col>=0 && col<n;
    }

public:
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        DisjointSet ds(n*n);
        for(int row = 0; row<n; row++){
            for(int col = 0;col<n;col++){
                if(grid[row][col] == 0) continue;
                int dr[] = {-1,0,1,0};
                int dc[] = {0,-1,0,1};
                for(int ind = 0;ind<4;ind++){
                    int newr = row+dr[ind];
                    int newc = col+dc[ind];
                    if(isValid(newr,newc,n) && grid[newr][newc] == 1){
                        int nodeNo = row*n +col;
                        int adjNodeNo = newr*n + newc;
                        ds.UnionBySize(nodeNo, adjNodeNo);   
                    }
                }
            }
        }

        int mx = 0;
        for(int row = 0; row<n; row++){
            for(int col = 0;col<n;col++){
                if(grid[row][col] == 1) continue;
                int dr[] = {-1,0,1,0};
                int dc[] = {0,-1,0,1};
                set<int> components;
                for(int ind = 0;ind<4;ind++){
                    int newr = row+dr[ind];
                    int newc = col+dc[ind];
                    if(isValid(newr,newc,n)){
                        if(grid[newr][newc] == 1){
                            components.insert(ds.findParent(newr*n + newc));
                        }  
                    }
                }

                int sizeTotal = 0;
                for(auto it: components) {
                    sizeTotal += ds.size[it];
                }
                mx = max(mx,sizeTotal +1);
            }
        }

        for(int cellNo=0; cellNo < n*n; cellNo++) {
            mx = max(mx, ds.size[ds.findParent(cellNo)]);
        }

        return mx;
    }
};