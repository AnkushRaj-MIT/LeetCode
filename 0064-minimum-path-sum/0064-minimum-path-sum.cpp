class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>> ps(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(i==0&&j==0){
                    ps[i][j]=grid[i][j];
                }
                else if(i==0){
                    ps[i][j]=ps[i][j-1]+grid[i][j];
                }
                else if(j==0){
                    ps[i][j]=ps[i-1][j]+grid[i][j];
                }
                else{
                    ps[i][j]=min(ps[i-1][j],ps[i][j-1])+grid[i][j];
                }
                
            }
        }
        return ps[m-1][n-1];
    }
};