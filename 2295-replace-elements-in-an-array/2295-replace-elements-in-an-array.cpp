class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(auto &operation:operations){
            int u=operation[0];
            int v=operation[1];
            mp[v]=mp[u];
            mp.erase(u);
        }
        vector<int> ans(n);
        for(auto it:mp){
            int u=it.first;
            int pos=it.second;
            ans[pos]=u;
        }
        return ans;
    }
};