class Solution {
public:
    string addBinary(string a, string b) {
        string ans="";
        int m=a.length()-1;
        int n=b.length()-1;
        int carry=0;
        while(m>=0 && n>=0){
            int x=a[m]-'0',y=b[n]-'0';
            int sum=x^y^carry;
            carry=x&y | x&carry | y&carry;
            ans+=(sum+'0');
            m--;n--;
        }
        while(m>=0){
            int x=a[m]-'0';
            int sum=x^carry;
            carry=x&carry;
            ans+=(sum+'0');
            m--;
        }
        while(n>=0){
            int y=b[n]-'0';
            int sum=y^carry;
            carry=y&carry;
            ans+=(sum+'0');
            n--;
        }
        if(carry!=0) ans+=(carry+'0');
        reverse(ans.begin(),ans.end());
        return ans;
    }
};