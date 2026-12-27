class Solution {
public:
    int m,n,INF;
    bool isSafe(vector<vector<int>>& grid,vector<vector<int>>& fireTime,int wait){
        const int dx[] = {1, -1, 0, 0};
        const int dy[] = {0, 0, 1, -1};
        if (fireTime[0][0] != INF && wait >= fireTime[0][0]) return false;
        queue<tuple<int,int,int>> q;
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        q.push({0,0,wait});
        vis[0][0]=true;
        while(!q.empty()){
            auto [i, j, time] = q.front();
            q.pop();
            for(int k=0;k<4;k++){
                int x=dx[k]+i,y=dy[k]+j;
                int nextTime=time+1;
                if(x<0||y<0||x>=m||y>=n||vis[x][y]) continue;
                if(grid[x][y]==2) continue; //wall
                bool safeHouse=(x==m-1 && y==n-1);
                if(safeHouse && (fireTime[x][y] == INF || nextTime <= fireTime[x][y])) return true;
                if(!safeHouse && (fireTime[x][y] == INF || nextTime < fireTime[x][y])){
                    vis[x][y] = true;
                    q.push({x, y, nextTime});
                }
            }
        }
        return false;
    }
    int maximumMinutes(vector<vector<int>>& grid) {
        m=grid.size();
        n=grid[0].size();
        INF=1e9;
        const int dx[] = {1, -1, 0, 0};
        const int dy[] = {0, 0, 1, -1};
        vector<vector<int>> fireTime(m,vector<int>(n,INF));
        queue<pair<int,int>> fireQueue;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    fireQueue.push({i,j});
                    fireTime[i][j]=0;
                }
            }
        }
        while(!fireQueue.empty()){
            auto [i,j]=fireQueue.front();
            fireQueue.pop();
            for(int k=0;k<4;k++){
                int x=dx[k]+i,y=dy[k]+j;
                if(x<0||y<0||x>=m||y>=n) continue;
                if(grid[x][y]==2) continue; //wall
                if(fireTime[x][y]!=INF) continue;
                fireTime[x][y]=fireTime[i][j]+1;
                fireQueue.push({x,y});
            }
        }
        if(isSafe(grid,fireTime,INF)) return INF;
        int low=-1,high=INF;
        while(high-low>1){
            int mid=low+(high-low)/2;
            if (isSafe(grid, fireTime, mid)) {
                low = mid;
            } else {
                high = mid;
            }
        }
        return low;
    }
};