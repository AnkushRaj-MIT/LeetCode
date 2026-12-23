class Solution {
public:
    long long appealSum(string s) {
        long long ans=0;
        long long endingHere=0; //appeal of all substrings ending at index i;
        vector<int> last(26,-1); //when was the character last seen
        for(int i=0;i<s.length();i++){
            int c=s[i]-'a';
            endingHere+=i-last[c];
            ans+=endingHere;
            last[c]=i;
        }
        return ans;
    }
};