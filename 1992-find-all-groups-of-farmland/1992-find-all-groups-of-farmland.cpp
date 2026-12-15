class Solution {
public:
    int m,n;
    void dfs(vector<vector<int>>& land,int i,int j,int &minX,int &minY,int &maxX,int &maxY){
        if(i<0||j<0||i>=m||j>=n||land[i][j]!=1) return;
        minX=min(minX,i);
        minY=min(minY,j);
        maxX=max(maxX,i);
        maxY=max(maxY,j);
        land[i][j]=2;
        dfs(land,i+1,j,minX,minY,maxX,maxY);
        dfs(land,i-1,j,minX,minY,maxX,maxY);
        dfs(land,i,j+1,minX,minY,maxX,maxY);
        dfs(land,i,j-1,minX,minY,maxX,maxY);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m=land.size();
        n=land[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    int x1=INT_MAX,y1=INT_MAX;
                    int x2=INT_MIN,y2=INT_MIN;
                    dfs(land,i,j,x1,y1,x2,y2);
                    ans.push_back({x1,y1,x2,y2});
                }
            }
        }
        return ans;
    }
};