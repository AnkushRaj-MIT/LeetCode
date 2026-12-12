class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans;
        int lar1=INT_MIN,lar2=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>lar1){
                lar2=lar1;
                lar1=abs(nums[i]);
            }
            else if(abs(nums[i])>lar2){
                lar2=abs(nums[i]);
            }
        }
        ans=1e5*lar1*lar2;
        return ans;
    }
};