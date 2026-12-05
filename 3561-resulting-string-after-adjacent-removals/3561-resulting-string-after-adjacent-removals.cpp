class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        string ans;
        for(char ch:s){
            if(st.empty()) st.push(ch);
            else{
                char t=st.top();
                if(abs(ch-t)==1) st.pop();
                else if((ch=='a'&&t=='z')||(ch=='z'&&t=='a')) st.pop();
                else st.push(ch);
            }
        }
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};