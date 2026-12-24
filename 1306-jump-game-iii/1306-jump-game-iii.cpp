class Solution {
public:
    int n;
    bool dfs(vector<int> &arr,int u,vector<bool> &vis){
        if(u<0 || u>=n || vis[u]) return false;
        vis[u]=true;
        if(arr[u]==0) return true;
        return dfs(arr,u+arr[u],vis) || dfs(arr,u-arr[u],vis);
    }
    bool canReach(vector<int>& arr, int start) {
        n=arr.size();
        vector<bool> vis(n,false);
        return dfs(arr,start,vis);
    }
};