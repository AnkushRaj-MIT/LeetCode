class Solution {
public:
    int n;
    int solve(int idx,int last,vector<vector<int>>& grid,vector<vector<int>>& dp){
        if(idx==0){
            int mini=INT_MAX;
            for(int task=0;task<n;task++){
                if(task!=last) mini=min(mini,grid[0][task]);
            }
            return mini;
        }
        if(dp[idx][last]!=-1) return dp[idx][last];
        int mini=INT_MAX;
        for(int task=0;task<n;task++){
            if(task!=last){
                int point=grid[idx][task]+solve(idx-1,task,grid,dp);
                mini=min(mini,point);
            }
        }
        return dp[idx][last]=mini;
    }
    int minFallingPathSum(vector<vector<int>>& grid) {
        n=grid.size();
        vector<vector<int>> dp(n,vector<int>(n+1,-1));
        return solve(n-1,n,grid,dp);
    }
};