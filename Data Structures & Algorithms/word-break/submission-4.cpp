class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<int> dp(s.length(),-1);
        return dfs(s,wordDict,0,dp);
    }
    bool dfs(string s, vector<string> &wordDict, int index,vector<int> &dp) {
        if(index==s.length()) return true;
        if(dp[index]!=-1) return dp[index];
        for(string word:wordDict) {
            if(s.substr(index,word.length())==word) {
                if(dfs(s,wordDict, index+word.length(),dp)) {
                    dp[index]=1;
                    return true;
                }
            }
        }
        dp[index]=0;
        return false;;
    }
};
