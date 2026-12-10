class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size()!=n-1) return false;
        vector<bool> visited(n,false);
        vector<vector<int>> nodeTracker(n);
        for(vector<int> edge: edges) {
            nodeTracker[edge[0]].push_back(edge[1]);
            nodeTracker[edge[1]].push_back(edge[0]);
        }
        dfs(visited,nodeTracker,0);
        for(int i=0;i<n;i++) {
            if(!visited[i]) return false;
        }
        return true;
    }
    void dfs(vector<bool> &visited,vector<vector<int>> &nodeTracker, int node) {
        visited[node]=true;
        for(int neighbor: nodeTracker[node]) {
            if(!visited[neighbor]) dfs(visited,nodeTracker,neighbor);
        }
    }
};
