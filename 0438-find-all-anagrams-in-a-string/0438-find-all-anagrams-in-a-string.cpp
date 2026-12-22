class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;
        int m=s.length();
        int n=p.length();
        if(n>m) return ans;
        vector<int> pFreq(26,0);
        vector<int> windowFreq(26,0);
        for(int i=0;i<n;i++){
            pFreq[p[i]-'a']++;
            windowFreq[s[i]-'a']++;
        }
        if(pFreq==windowFreq) ans.push_back(0);
        for(int i=n;i<m;i++){
            windowFreq[s[i-n]-'a']--;
            windowFreq[s[i]-'a']++;
            if(pFreq==windowFreq) ans.push_back(i-n+1);
        }
        return ans;
    }
};