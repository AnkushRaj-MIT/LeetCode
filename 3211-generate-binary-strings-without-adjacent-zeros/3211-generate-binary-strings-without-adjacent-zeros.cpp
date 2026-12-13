class Solution {
public:
    vector<string> ans;
    void solve(int n,string curr){
        if(curr.length()==n){
            ans.push_back(curr);
            return;
        }
        if(curr.empty()||curr[curr.length()-1]=='1'){
            solve(n,curr+'0');
        }
        solve(n,curr+'1');
    }
    vector<string> validStrings(int n) {
        string curr="";
        solve(n,curr);
        return ans;
    }
};