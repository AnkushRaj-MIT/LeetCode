class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        unordered_set<string> s(bank.begin(),bank.end());
        if(s.find(endGene)==s.end()) return -1;
        queue<pair<string,int>> q;
        q.push({startGene,0});
        s.erase(startGene);
        char ch[]={'A','C','G','T'};
        while(!q.empty()){
            auto [word,mutations]=q.front();
            q.pop();
            if(word==endGene) return mutations;
            for(int i=0;i<8;i++){
                char letter=word[i];
                for(int j=0;j<4;j++){
                    word[i]=ch[j];
                    if(s.find(word)!=s.end()){
                        s.erase(word);
                        q.push({word,mutations+1});
                    }
                }
                word[i]=letter;
            }
        }
        return -1;
    }
};