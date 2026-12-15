class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<int>> dist(n,vector<int> (n,INT_MAX));
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
        pq.push({grid[0][0],{0,0}});
        dist[0][0]=grid[0][0];
        int dr[]={1,-1,0,0};
        int dc[]={0,0,1,-1};
        while(!pq.empty()){
            int time=pq.top().first;
            int r=pq.top().second.first;
            int c=pq.top().second.second;
            pq.pop();
            if(time>dist[r][c]) continue;
            for(int i=0;i<4;i++){
                int newR=r+dr[i];
                int newC=c+dc[i];
                if(newR<0||newC<0||newR>=n||newC>=n) continue;
                int nextTime=max(time,grid[newR][newC]);
                if(nextTime<dist[newR][newC]){
                    dist[newR][newC]=nextTime;
                    pq.push({nextTime,{newR,newC}});
                }
            }
        }
        return dist[n-1][n-1];
    }
};