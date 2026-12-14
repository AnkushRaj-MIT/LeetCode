class Solution {
public:
    vector<string> ans;
    vector<string> mp={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    void solve(string digits,int idx,string curr){
        if(idx==digits.length()){
            ans.push_back(curr);
            return;
        }
        int num=digits[idx]-'0';
        string letters=mp[num];
        for(char ch:letters){
            solve(digits,idx+1,curr+ch);
        }
    }
    vector<string> letterCombinations(string digits) {
        if(digits.empty()) return {};
        solve(digits,0,"");
        return ans;
    }
};