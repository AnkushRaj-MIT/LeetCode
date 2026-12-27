class Solution {
public:
    int minimumObstacles(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>> dist(m,vector<int>(n,INT_MAX));
        deque<pair<int,int>> dq;
        dq.push_front({0,0});
        int dx[]={1,-1,0,0};
        int dy[]={0,0,1,-1};
        dist[0][0]=0;
        while(!dq.empty()){
            auto [i,j]=dq.front();
            dq.pop_front();
            for(int k=0;k<4;k++){
                int x=dx[k]+i,y=dy[k]+j;
                if(x<0||y<0||x>=m||y>=n) continue;
                int cost=dist[i][j]+grid[x][y];
                if(dist[x][y]>cost){
                    dist[x][y]=cost;
                    if(grid[x][y]==0) dq.push_front({x,y});
                    else dq.push_back({x,y});
                }
            }
        }
        return dist[m-1][n-1];
    }
};