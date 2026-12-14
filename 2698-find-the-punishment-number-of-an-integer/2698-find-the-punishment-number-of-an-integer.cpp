class Solution {
public:
    bool solve(string &str,int idx,int sum,int num){
        if(idx==str.length()){
            return sum==num;
        }
        for(int i=idx;i<str.length();i++){
            string s=str.substr(idx,i-idx+1);
            int x=stoi(s);
            if(solve(str,i+1,sum+x,num)) return true;
        }
        return false;
    }
    int punishmentNumber(int n) {
        int ans=0;
        for(int i=1;i<=n;i++){
            int square=i*i;
            string str=to_string(square);
            if(solve(str,0,0,i)){
                ans+=square;
            }
        }
        return ans;
    }
};