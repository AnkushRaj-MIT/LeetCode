class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mp;
        for(auto edge:edges){
            int u=edge[0];
            int v=edge[1];
            mp[u]++;
            mp[v]++;
            if(mp[u]>1) return u;
            else if(mp[v]>1) return v;
        }
        return -1;
    }
};