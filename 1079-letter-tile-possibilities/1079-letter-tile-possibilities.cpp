class Solution {
public:
    int ans=0;
    void solve(vector<int> &freq){
        for(int i=0;i<26;i++){
            if(freq[i]==0) continue;
            freq[i]--;
            ans++;
            solve(freq);
            freq[i]++;
        }
    }
    int numTilePossibilities(string tiles) {
        int n=tiles.size();
        vector<int> freq(26,0);
        for(char ch:tiles){
            freq[ch-'A']++;
        }
        solve(freq);
        return ans;
    }
};