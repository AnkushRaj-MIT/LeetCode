class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_set<int> s(banned.begin(),banned.end());
        vector<int> nums;
        for(int i=1;i<=n;i++){
            if(s.find(i)==s.end()) nums.push_back(i);
        }
        int count=0;
        int i=0;
        while(maxSum>0 && i<nums.size()){
            maxSum-=nums[i++];
            if(maxSum>=0) count++;
        }
        return count;
    }
};