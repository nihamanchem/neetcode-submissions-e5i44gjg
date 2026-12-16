class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currmax = nums[0],currmin = nums[0], totalMax = nums[0];
        int n = nums.size();
        for(int i=1;i<n;i++){
            int tempMax =       max(nums[i],max(currmax*nums[i],currmin*nums[i]));
            currmin=min(nums[i],min(currmax*nums[i],currmin*nums[i]));
            currmax = tempMax;
            totalMax=max(currmax,totalMax);
        }
        return totalMax;
    }
};
