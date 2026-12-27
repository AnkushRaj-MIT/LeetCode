class Solution {
public:
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        int m=isWater.size();
        int n=isWater[0].size();
        vector<vector<int>> ans(m,vector<int>(n,0));
        vector<vector<bool>> vis(m,vector<bool>(n,false));
        queue<pair<pair<int,int>,int>> q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(isWater[i][j]==1){
                    vis[i][j]=true;
                    q.push({{i,j},0});
                }
            }
        }
        int dx[]={1,-1,0,0};
        int dy[]={0,0,1,-1};
        while(!q.empty()){
            int i=q.front().first.first;
            int j=q.front().first.second;
            int h=q.front().second;
            q.pop();
            ans[i][j]=h;
            for(int k=0;k<4;k++){
                int x=dx[k]+i;
                int y=dy[k]+j;
                if(x<0||y<0||x>=m||y>=n||vis[x][y]||isWater[x][y]!=0) continue;
                vis[x][y]=true;
                q.push({{x,y},h+1});
            }
        }
        return ans;
    }
};