class Solution {
public:
    string maxValue(string n, int x) {
        int sz=n.length();
        int i=0;
        if(n[i]!='-'){
            while(i<sz && (n[i]-'0'>=x)) i++;
        }
        else{
            i=1;
            while(i<sz && (n[i]-'0'<=x)) i++;
        }
        return n.substr(0,i)+to_string(x)+n.substr(i);
    }
};