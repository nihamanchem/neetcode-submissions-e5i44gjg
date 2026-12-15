class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==0) return 0;
        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);
        return max(maxProfit(0,n-2,nums),maxProfit(1,n-1,nums));
            
    }

    int maxProfit(int start, int end, vector<int>& nums) {
        vector<int> dp(end-start+1,0);
        dp[0] = nums[start];
        dp[1] = max(dp[0],nums[start+1]);
        for(int i=2;i<end-start+1;i++) {
            dp[i] = max(dp[i-2]+nums[start+i],dp[i-1]);
        }
        return dp[end-start];
    }
};
