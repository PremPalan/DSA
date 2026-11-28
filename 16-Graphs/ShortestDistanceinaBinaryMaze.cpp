class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        queue<pair<int,pair<int,int>>> q;
        int n = grid.size();
        vector<vector<int>> dist(n,vector<int>(n,1e9));
        dist[0][0] = 0;
        q.push({1,{0,0}});

        int dr[] = {-1,0,1,0,1,1,-1,-1};
        int dc[] = {0,1,0,-1,-1,1,-1,1};

        if(grid[0][0] == 1 || grid[n-1][n-1]==1){
            return -1;
        }

        if(grid.size() == 1 && grid[0][0] ==0){
            return 1;
        }

        while(!q.empty()){
            auto it = q.front();
            q.pop();
            int dis = it.first;
            int r = it.second.first;
            int c = it.second.second;

            for(int i=0; i<8; i++){
                int nr = dr[i] + r;
                int nc = dc[i] + c;

                if(nr >=0 && nr<n && nc>=0 && nc<n && grid[nc][nr]==0 && (dis + 1 < dist[nr][nc])){
                    dist[nr][nc] = dis + 1;

                    if(nr == n-1 && nc == n-1) return dis+1;

                    q.push({dis+1, {nr,nc}});
                } 
            } 
        }
        return -1;
    }
};