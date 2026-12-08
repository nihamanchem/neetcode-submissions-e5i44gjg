class Solution {
public:
    vector<vector<int>> ans;
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> curr;
        backtrack(curr,nums,0);
        return ans;
    }
    void backtrack(vector<int> &curr, vector<int> &nums, int index) {
        ans.push_back(curr);
        for(int i=index;i<nums.size();i++) {
            if(nums[i]==nums[i-1] && i>index) continue;
            curr.push_back(nums[i]);
            backtrack(curr,nums,i+1);
            curr.pop_back();
        }
    }
};
