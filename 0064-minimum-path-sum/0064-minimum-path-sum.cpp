class Solution {
public:;
    int m,n;
    vector<vector<int>> dp;
    int solve(vector<vector<int>>& grid,int i,int j){
        if(i==0&&j==0) return grid[0][0];
        if(i<0||j<0) return INT_MAX;
        if(dp[i][j]!=-1) return dp[i][j];
        int up=solve(grid,i-1,j);
        int left=solve(grid,i,j-1);
        return dp[i][j]=min(up,left)+grid[i][j];
    }
    int minPathSum(vector<vector<int>>& grid) {
        m=grid.size();
        n=grid[0].size();
        dp.assign(m,vector<int>(n,-1));
        return solve(grid,m-1,n-1);
    }
};