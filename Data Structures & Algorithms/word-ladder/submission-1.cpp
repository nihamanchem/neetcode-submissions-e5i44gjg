class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> mapper(wordList.begin(),wordList.end());
        if(mapper.find(endWord)==mapper.end()) return 0;
        queue<string> q;
        q.push(beginWord);
        int level=1;
        while(!q.empty()) {
            int size = q.size();
            
            while(size>0) {
                string word = q.front();
                q.pop();
                if(word==endWord) return level;
                for(int j=0;j<word.size();j++){
                    char original = word[j];
                    for(char i='a';i<='z';i++){
                        word[j]=i;
                        if(mapper.find(word)!=mapper.end()){
                            q.push(word);
                            mapper.erase(word);
                        }
                    }
                    word[j]=original;
                }
                size--;
            }
            level++;
        }
        return 0;
    }
};
