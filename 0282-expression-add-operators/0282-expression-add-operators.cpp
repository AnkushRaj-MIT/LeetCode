class Solution {
public:
    vector<string> ans;
    void solve(string &num, int target,string expr,int idx,long long value,long long prev){
        if(idx==num.size()){
            if(value==target){
                ans.push_back(expr);
            }
            return;
        }
        for(int i=idx;i<num.length();i++){
            if(i>idx && num[idx]=='0') break;
            string s=num.substr(idx,i-idx+1);
            long long x=stoll(s);
            if(idx==0){
                solve(num,target,s,i+1,x,x);
            }
            else{
                //addition
                solve(num,target,expr+'+'+s,i+1,value+x,x);
                //subtraction
                solve(num,target,expr+'-'+s,i+1,value-x,-x);
                //multiplication
                solve(num,target,expr+'*'+s,i+1,value-prev+prev*x,prev*x);
            }
        }
    }
    vector<string> addOperators(string num, int target) {
        string expr="";
        int idx=0;
        long long value=0;
        long long prev=0;
        solve(num,target,expr,idx,value,prev);
        return ans;
    }
};