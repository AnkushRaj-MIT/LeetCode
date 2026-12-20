class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int smallest=INT_MAX,largest=INT_MIN;
            for(int j=i;j<n;j++){
                if(nums[j]<smallest) smallest=nums[j];
                if(nums[j]>largest) largest=nums[j];
                ans+=largest-smallest;
            }
        }
        return ans;
    }
};