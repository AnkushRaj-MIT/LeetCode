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
        else if(rank[parA]<rank[parB]){
            parent[parA]=parB;
        }
        else{
            rank[parA]++;
            parent[parB]=parA;
        }
        return true;
    }
    int minSwapsCouples(vector<int>& row) {
        int n=row.size()/2;//couple ID of x=x/2;
        parent.resize(n);
        rank.resize(n,0);
        for(int i=0;i<n;i++) parent[i]=i;
        int ans=0;
        for(int i=0;i<row.size();i+=2){
            int a=row[i]/2;
            int b=row[i+1]/2;
            if(unite(a,b)) ans++;
        }
        return ans;
    }
};