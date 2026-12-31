class Solution {
public:
    int myAtoi(string s) {
        int n=s.length();
        int i=0;
        while(i<n && s[i]==' ') i++;
        int sign=1;
        if(i<n && (s[i]=='-'|| s[i]=='+')){
            if(s[i]=='-') sign=-1;
            i++;
        }
        long long val=0;
        long long limit=(sign==-1)?-(long long)INT_MIN:INT_MAX; 
        while(i<n && '0'<=s[i] && s[i]<='9'){
            val=val*10+(s[i]-'0');
            if(val>limit){
                return (sign==-1)?INT_MIN:INT_MAX;
            }
            i++;
        }
        return static_cast<int>(sign*val);
    }
};