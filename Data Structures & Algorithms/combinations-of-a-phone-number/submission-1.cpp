class Solution {
public:
    vector<string> ans;
    vector<string> letterCombinations(string digits) {
        if(digits=="") return {};
        backtrack(0,"",digits);
        return ans;
        
    }
    void backtrack(int index,string curr, string digits) {
        if(index==digits.length()){
            ans.push_back(curr);
            return;
        }
        unordered_map<char,vector<string>> mapper = {
            {'2',{"a","b","c"}},
            {'3',{"d","e","f"}},
            {'4',{"g","h","i"}},
            {'5',{"j","k","l"}},
            {'6',{"m","n","o"}},
            {'7',{"p","q","r","s"}},
            {'8',{"t","u","v"}},
            {'9',{"w","x","y","z"}}
        };
        vector<string> mappedChars = mapper[digits[index]];
        for(string c:mappedChars) {
            curr+=c;
            backtrack(index+1,curr,digits);
            curr.pop_back();
        }
    }
};
