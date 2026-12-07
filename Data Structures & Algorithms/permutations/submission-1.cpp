class Solution {
public:
    vector<vector<int>> ans;
    vector<vector<int>> permute(vector<int>& nums) {
        vector<bool> used(nums.size(),false);
        vector<int> curr;
        backtrack(curr,nums,used);
        return ans;
        
    }
    void backtrack(vector<int> &curr,vector<int> &nums, vector<bool> &used) {
        if(curr.size()==nums.size()) {
            ans.push_back(curr);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(!used[i]) {
                used[i]=true;
                curr.push_back(nums[i]);
                backtrack(curr,nums,used);
                used[i]=false;
                curr.pop_back();
            }
        }
    }
};
