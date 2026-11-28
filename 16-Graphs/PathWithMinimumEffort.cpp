class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& grid) {
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> q;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> dist(n,vector<int>(m,1e9));
        dist[0][0] = 0;
        q.push({0,{0,0}});

        int dr[] = {-1,0,1,0};
        int dc[] = {0,1,0,-1};

        while(!q.empty()){
            auto it = q.top();
            q.pop();
            int diff = it.first;
            int r = it.second.first;
            int c = it.second.second;

            if(r == n-1 && c==m-1) return diff;

            for(int i=0; i<4; i++){
                int nr = dr[i] + r;
                int nc = dc[i] + c;

                if(nr >=0 && nr<n && nc>=0 && nc<m ){
                    int newEffort = max(abs(grid[r][c]-grid[nr][nc]), diff);
                    if(newEffort < dist[nr][nc]) {
                        dist[nr][nc] = newEffort;
                        q.push({newEffort, {nr,nc}});
                    }
                } 
            } 
        }
        return 0;
    }
};