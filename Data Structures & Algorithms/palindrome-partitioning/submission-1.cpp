class Solution {
public:
    vector<vector<string>> ans;
    vector<vector<string>> partition(string s) {
        vector<string> curr;
        backtrack(0,s,curr);
        return ans;
    }
    bool isPalindrome(string s,int left,int right){
        while(left<right) {
            if(s[left]!=s[right]) return false;
            left++;
            right--;
        }
        return true;
    }
    void backtrack(int index, string s,vector<string> curr) {
        if(index==s.length()){
            ans.push_back(curr);
            return;
        }
        for(int i= index;i<s.length();i++){
            if(isPalindrome(s,index,i)){
                curr.push_back(s.substr(index,i-index+1));
                backtrack(i+1,s,curr);
                curr.pop_back();
            }
        }
    }
};
