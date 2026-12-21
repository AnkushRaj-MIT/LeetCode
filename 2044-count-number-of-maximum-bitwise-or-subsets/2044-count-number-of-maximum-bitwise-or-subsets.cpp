class Solution {
public:
    int ans=0;
    void solve(vector<int> &nums,int idx,int currOr,int target){
        if(idx==nums.size()){
            if(currOr==target){
                ans++;
            }
            return;
        }
        //skip
        solve(nums,idx+1,currOr,target);
        //include
        solve(nums,idx+1,currOr|nums[idx],target);
    }
    int countMaxOrSubsets(vector<int>& nums) {
        int target=0;
        for(int num:nums){
            target|=num;
        }
        solve(nums,0,0,target);
        return ans;
    }
};