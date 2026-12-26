class Solution {
public:
    bool isValid(vector<vector<int>> &grid,vector<vector<bool>> &vis,int i,int j,int n){
        return i>=0 && j>=0 && i<n && j<n && !vis[i][j] && grid[i][j]==0;
    }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        queue<pair<pair<int,int>,int>> q;
        vector<vector<bool>> vis(n,vector<bool>(n,false));
        if(grid[0][0]==1) return -1;
        q.push({{0,0},1});
        int dx[]={1,-1,0,0,1,1,-1,-1};
        int dy[]={0,0,1,-1,-1,1,1,-1};
        while(!q.empty()){
            int i=q.front().first.first;
            int j=q.front().first.second;
            int steps=q.front().second;
            q.pop();
            if(i==n-1&&j==n-1) return steps;
            for(int k=0;k<8;k++){
                int x=dx[k]+i;
                int y=dy[k]+j;
                if(isValid(grid,vis,x,y,n)){
                    vis[x][y]=true;
                    q.push({{x,y},steps+1});
                }
            }
        }
        return -1;
    }
};