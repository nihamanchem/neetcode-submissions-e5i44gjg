class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freqCounter(26,0);
        int maxFreq = 0;
        for(char task: tasks) {
            freqCounter[task-'A']++;
            maxFreq = max(maxFreq,freqCounter[task-'A']);
        }
        int tasksHavingSameFreq = 0;
        for(int freq : freqCounter) {
            if(freq==maxFreq) tasksHavingSameFreq++;
        };
        return max((int)tasks.size(),(n+1)*(maxFreq-1)+tasksHavingSameFreq);
    }
};
