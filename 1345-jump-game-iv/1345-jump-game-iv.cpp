class Solution {
public:
    int minJumps(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,vector<int>> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]].push_back(i);
        }
        vector<bool> vis(n,false);
        queue<pair<int,int>> q;
        q.push({0,0});
        vis[0]=true;
        while(!q.empty()){
            auto [u,jumps]=q.front();
            q.pop();
            if(u==n-1) return jumps;
            if(u+1<n && !vis[u+1]){
                vis[u+1]=true;
                q.push({u+1,jumps+1});
            }
            if(u-1>=0 && !vis[u-1]){
                vis[u-1]=true;
                q.push({u-1,jumps+1});
            }
            auto& indices = mp[nums[u]];
            for(auto &v:indices){
                if(!vis[v]){
                    vis[v]=true;
                    q.push({v,jumps+1});
                }
            }
            indices.clear();
        }
        return -1;
    }
};