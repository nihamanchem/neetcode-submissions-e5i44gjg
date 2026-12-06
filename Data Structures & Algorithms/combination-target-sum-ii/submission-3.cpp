class Solution {
public:
    vector<vector<int>> ans;
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> curr;
        sort(candidates.begin(),candidates.end());
        backtrack(curr, candidates, 0, target);
        return ans;
    }
    void backtrack(vector<int>& curr, vector<int>& candidates, int index, int target) {
        if(target==0) {
            ans.push_back(curr);
            return;
        }
        if(index>=candidates.size() || target<0) return;
        
        curr.push_back(candidates[index]);
        backtrack(curr,candidates,index+1, target-candidates[index]);
        curr.pop_back();
        while(index+1<candidates.size() && candidates[index]==candidates[index+1]) index++;
        backtrack(curr,candidates,index+1,target);
        
        
    }
};
