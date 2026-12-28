class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<int> prev (n+1,INT_MAX);
        for(int last=0;last<=n;last++){
            for(int task=0;task<n;task++){
                if(task!=last) prev[last]=min(prev[last],grid[0][task]);
            }
        }
        for(int idx=1;idx<n;idx++){
            vector<int> temp(n+1,INT_MAX);
            for(int last=0;last<=n;last++){
                temp[last]=INT_MAX;
                for(int task=0;task<n;task++){
                    if(task!=last){
                        int point=grid[idx][task]+prev[task];
                        temp[last]=min(temp[last],point);
                    }
                }
            }
            prev=temp;
        }
        return prev[n];
    }
};