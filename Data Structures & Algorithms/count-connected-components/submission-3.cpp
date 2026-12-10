class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<bool> visited(n,false);
        vector<vector<int>> nodeTracker(n);
        for(vector<int> edge : edges){
            nodeTracker[edge[0]].push_back(edge[1]);
            nodeTracker[edge[1]].push_back(edge[0]);
        }
        int count=0;
        for(int i=0;i<n;i++){
            if(!visited[i]) {
                dfs(visited,nodeTracker,i);
                count++;
            }
        }
        return count;
    }
    void dfs(vector<bool> &visited,vector<vector<int>> &nodeTracker, int node) {
        visited[node]=true;
        for(int neighbor : nodeTracker[node]) {
            if(!visited[neighbor]) dfs(visited,nodeTracker,neighbor);
        }
    }
};
