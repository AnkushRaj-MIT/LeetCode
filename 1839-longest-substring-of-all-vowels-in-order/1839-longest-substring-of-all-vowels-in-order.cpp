class Solution {
public:
    int longestBeautifulSubstring(string word) {
        int n=word.length();
        int distinct=1;
        int longest=0;
        int start=0;
        for(int i=1;i<n;i++){
            if(word[i]<word[i-1]){
                start=i;
                distinct=1;
            }
            else if(word[i]>word[i-1]){
                distinct++;
            }
            if(distinct==5) longest=max(longest,i-start+1);
        }
        return longest;
    }
};