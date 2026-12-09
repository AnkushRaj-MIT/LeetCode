class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>> mp;
        for(auto &p:mappings){
            mp[p[0]].insert(p[1]);
        }
        int m=s.size();
        int n=sub.size();
        for(int i=0;i<=m-n;i++){
            int j=0;
            while(j<n){
                if(s[i+j]==sub[j]||mp[sub[j]].count(s[i+j])) j++;
                else break;
            }
            if(j==n) return true;
        }
        return false;
    }
};