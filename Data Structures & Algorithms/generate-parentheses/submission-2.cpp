class Solution {
public:
    vector<string> ans;
    vector<string> generateParenthesis(int n) {
        string s="";
        backtrack(s,0,0,n);
        return ans; 
    }
    void backtrack(string s, int open,int close, int n) {
        if(s.length()==2*n) {
            ans.push_back(s);
            return;
        } 
        if(open<n) {
            backtrack(s+"(",open+1,close,n);
        } 
        if(close<open){
            backtrack(s+")",open,close+1,n);
        }
    }
};
