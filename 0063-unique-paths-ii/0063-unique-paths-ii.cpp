class Solution {
public:
    int m,n;
    vector<vector<int>> dp;
    int solve(vector<vector<int>>& obstacleGrid,int i,int j){
        if(i==0 && j==0 && obstacleGrid[i][j]!=1) return 1;
        if(i<0 || j<0) return 0;
        if(obstacleGrid[i][j]==1){
            dp[i][j]=0;
        }
        if(dp[i][j]!=-1) return dp[i][j];
        int up=solve(obstacleGrid,i-1,j);
        int left=solve(obstacleGrid,i,j-1);
        return dp[i][j]=up+left;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        m=obstacleGrid.size();
        n=obstacleGrid[0].size();
        dp.assign(m,vector<int>(n,-1));

        return solve(obstacleGrid,m-1,n-1);
    }
};