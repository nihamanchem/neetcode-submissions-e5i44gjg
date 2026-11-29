class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left=1,right=*max_element(piles.begin(),piles.end());
        int ans = right;
        while(left<=right){
            int mid = left + (right-left)/2;
            long long totalTime=0;
            for(int pile : piles) {
                totalTime+=ceil(static_cast<double>(pile)/mid);
            }
            if(totalTime>h){
                left = mid+1;
            } else {
                ans = mid;
                right = mid-1;
            }
        }
        return ans;
    }
};
