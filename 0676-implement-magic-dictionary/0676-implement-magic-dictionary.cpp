class MagicDictionary {
public:
    unordered_map<int,vector<string>> mp;
    MagicDictionary() {
        
    }
    
    void buildDict(vector<string> dictionary) {
        for(string &str:dictionary){
            int n=str.length();
            mp[n].push_back(str);
        }
    }
    
    bool search(string searchWord) {
        int n=searchWord.length();
        for(auto &p:mp[n]){
            int diff=0;
            for(int i=0;i<n;i++){
                if(p[i]!=searchWord[i]) diff++;
                if(diff>1) break;
            }
            if(diff==1) return true;
        }
        return false;
    }
};

/**
 * Your MagicDictionary object will be instantiated and called as such:
 * MagicDictionary* obj = new MagicDictionary();
 * obj->buildDict(dictionary);
 * bool param_2 = obj->search(searchWord);
 */