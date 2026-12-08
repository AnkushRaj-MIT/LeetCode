class Solution {
public:
    double dfs(string src,string dest,unordered_map<string,vector<pair<double,string>>> &adj,unordered_set<string> &vis){
        if(src==dest) return 1.0;
        vis.insert(src);
        for(auto p:adj[src]){
            string next=p.second;
            double wt=p.first;
            if(!vis.count(next)){
                double ans=dfs(next,dest,adj,vis);
                if(ans!=-1.0) return wt*ans;
            }
        }
        return -1.0;
    }
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        unordered_map<string,vector<pair<double,string>>> adj;
        for(int i=0;i<equations.size();i++){
            string u=equations[i][0];
            string v=equations[i][1];
            adj[u].push_back({values[i],v});
            adj[v].push_back({1.0/values[i],u});
        }
        vector<double> ans;
        for(int i=0;i<queries.size();i++){
            string src=queries[i][0];
            string dest=queries[i][1];
            if(!adj.count(src)||!adj.count(dest)){
                ans.push_back(-1.0);
                continue;
            }
            unordered_set<string> vis;
            ans.push_back(dfs(src,dest,adj,vis));
        }
        return ans;
    }
};