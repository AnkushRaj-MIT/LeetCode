class Solution {
public:
    int countOfSubstrings(string word, int k) {
        int n=word.size();
        int ans=0;
        for(int I=0;I<n;I++){
            int a=0,e=0,i=0,o=0,u=0,consonants=0;
            for(int j=I;j<n;j++){
                switch(word[j]){
                    case 'a':a++; break;
                    case 'e':e++; break;
                    case 'i':i++; break;
                    case 'o':o++; break;
                    case 'u':u++; break;
                    default: consonants++;
                }
                if(a && e && i && o && u && consonants==k) ans++;
            }
        }
        return ans;
    }
};