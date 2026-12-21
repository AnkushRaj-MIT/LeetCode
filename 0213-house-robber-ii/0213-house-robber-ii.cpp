class Solution {
public:
    int solve(vector<int>& nums,int st,int end){
        int prev1=0,prev2=0;
        int ans=0;
        for(int i=st;i<=end;i++){
            ans=max(prev2,prev1+nums[i]);
            prev1=prev2;
            prev2=ans;
        }
        return ans;
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        int skipFirst=solve(nums,1,n-1);
        int skipLast=solve(nums,0,n-2);
        return max(skipFirst,skipLast);
    }
};