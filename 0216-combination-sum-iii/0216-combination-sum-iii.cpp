class Solution {
public:
    vector<vector<int>> ans;
    void solve(int num,vector<int> &curr,int k,int n){
        if(curr.size()==k){
            if(n==0) ans.push_back(curr);
            return;
        }
        for(int i=num;i<=9;i++){
            if(i>n) break;
            curr.push_back(i);
            solve(i+1,curr,k,n-i);
            curr.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> curr;
        solve(1,curr,k,n);
        return ans;
    }
};