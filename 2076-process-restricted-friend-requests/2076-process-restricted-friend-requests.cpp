class Solution {
public:
    vector<int> parent,rank;
    int find(int x){
        if(parent[x]==x) return x;
        return parent[x]=find(parent[x]);
    }
    bool unite(int a,int b){
        int parA=find(a);
        int parB=find(b);
        if(parA==parB) return false;
        if(rank[parA]>rank[parB]){
            parent[parB]=parA;
        }
        else if(rank[parB]>rank[parA]){
            parent[parA]=parB;
        }
        else{
            rank[parA]++;
            parent[parB]=parA;
        }
        return true;
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        int m=requests.size();
        vector<bool> ans(m,true);
        rank.resize(n,0);
        parent.resize(n);
        for(int i=0;i<n;i++) parent[i]=i;
        for(int i=0;i<m;i++){
            int parU=find(requests[i][0]);
            int parV=find(requests[i][1]);
            if(parU==parV) continue;
            for(auto &r:restrictions){
                int parX=find(r[0]);
                int parY=find(r[1]);
                if((parU==parX && parV==parY)||(parU==parY && parV==parX)){
                    ans[i]=false;
                    break;
                }
            }
            if(ans[i]) unite(parU,parV);
        }
        return ans;
    }
};