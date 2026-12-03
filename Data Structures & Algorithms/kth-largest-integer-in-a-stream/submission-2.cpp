class KthLargest {
public:
    priority_queue<int,vector<int>,greater<int>> pq;
    int kthLargest;
    KthLargest(int k, vector<int>& nums) {
        this->kthLargest = k;
        for(int num: nums) {
            pq.push(num);
            k--;
            if(k<0){
                pq.pop();
            }
        }    
    }
    
    int add(int val) {
        pq.push(val);
        if(pq.size()>kthLargest) pq.pop();
        return pq.top();
    }
};
