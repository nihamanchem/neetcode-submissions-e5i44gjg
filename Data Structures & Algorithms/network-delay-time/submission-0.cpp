class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int,vector<pair<int,int>>> mapper;
        for(vector<int> time: times){
            mapper[time[0]].push_back({time[1],time[2]});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,
            greater<pair<int,int>>> pq;
        vector<int> dist(n+1,INT_MAX);
        dist[k]=0;
        pq.push({0,k});
        while(!pq.empty()){
            int time = pq.top().first;
            int node = pq.top().second;
            pq.pop();
            if(time>dist[node]) continue;
            for(auto& nei : mapper[node]) {
                int neighborNode = nei.first;
                int newDistance = time + nei.second;
                if(dist[neighborNode]>newDistance) {
                    dist[neighborNode] = newDistance;
                    pq.push({newDistance,neighborNode});
                }
            }
        }
        int ans=0;
        for(int i=1;i<=n;i++) {
            if(dist[i]==INT_MAX) return -1;
            ans = max(ans,dist[i]);
        }
        return ans;
    }
};
