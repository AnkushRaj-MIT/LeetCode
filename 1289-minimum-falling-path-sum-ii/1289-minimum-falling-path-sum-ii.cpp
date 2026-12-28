class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<int>> dp(n,vector<int>(n+1,INT_MAX));
        for(int last=0;last<=n;last++){
            for(int task=0;task<n;task++){
                if(task!=last) dp[0][last]=min(dp[0][last],grid[0][task]);
            }
        }
        for(int idx=1;idx<n;idx++){
            for(int last=0;last<=n;last++){
                dp[idx][last]=INT_MAX;
                for(int task=0;task<n;task++){
                    if(task!=last){
                        int point=grid[idx][task]+dp[idx-1][task];
                        dp[idx][last]=min(dp[idx][last],point);
                    }
                }
            }
        }
        return dp[n-1][n];
    }
};