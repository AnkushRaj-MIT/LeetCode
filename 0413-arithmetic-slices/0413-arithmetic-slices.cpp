class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n=nums.size();
        if(n<3) return 0;
        int count=0;
        int curr=0;
        int diff=nums[1]-nums[0];
        for(int i=1;i<n;i++){
            int currDiff=nums[i]-nums[i-1];
            if(currDiff==diff) curr++;
            else{
                curr=1;
                diff=currDiff;
            }
            if(curr>=2) count+=curr-1;
        }
        return count;
    }
};