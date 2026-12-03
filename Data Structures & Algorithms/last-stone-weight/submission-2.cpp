class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for(int stone : stones) {
            pq.push(stone);
        }
        while(pq.size()>1) {
            int top = pq.top(); pq.pop();
            int diff = top - pq.top(); pq.pop();
            pq.push(diff);
        }
        return pq.top();
        
    }
};
