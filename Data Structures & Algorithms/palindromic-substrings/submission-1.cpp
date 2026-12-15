class Solution {
public:
    int countSubstrings(string s) {
        int count=0;
        int n=s.length();
        for(int i=0;i<n;i++){
            int left = i;
            int right = i;
            while(left>=0 && right<n && s[left]==s[right]) {
                left--;
                right++;
                count++;
            }
        }
        for(int i=0;i<n;i++){
            int left = i;
            int right = i+1;
            while(left>=0 && right<n && s[left]==s[right]) {
                left--;
                right++;
                count++;
            }
        }
        return count;
    }
};
