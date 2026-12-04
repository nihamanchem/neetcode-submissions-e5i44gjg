class Solution {
public:
    vector<vector<int>> ans;
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> curr;
        backtrack(curr, nums, target, 0);
        return ans;
    }
    void backtrack(vector<int> &curr, vector<int>& nums, int target, int index)    {
        if(target<0 || index>=nums.size()) return;
        if(target==0) {
            ans.push_back(curr);
            return;
        }
        curr.push_back(nums[index]);
        backtrack(curr,nums,target-nums[index],index);
        
        curr.pop_back();
        backtrack(curr,nums,target,index+1);    
    }
};
