class Solution {
public:
    vector<string> ans;
    void solve(string curr,int n,int k,int sum){
        if(sum>k) return;
        if(curr.length()==n){
            ans.push_back(curr);
            return;
        }
        if(curr.empty()||curr[curr.length()-1]=='0'){
            solve(curr+'1',n,k,sum+curr.length());
        }
        solve(curr+'0',n,k,sum);
    }
    vector<string> generateValidStrings(int n, int k) {
        string curr="";
        solve(curr,n,k,0);
        return ans;
    }
};