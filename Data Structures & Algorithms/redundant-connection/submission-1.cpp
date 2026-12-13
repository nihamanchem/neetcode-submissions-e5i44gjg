class Solution {
public:
    bool canReach(int from, int to, vector<bool> &visited,vector<vector<int>> &neighbors) {
        if(from==to) return true;
        visited[from]=true;
        for(int neighbor: neighbors[from]) {
            if(!visited[neighbor] && canReach(neighbor,to,visited,neighbors)){
                return true;
            }
        }
        return false;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        
        vector<vector<int>> neighborMap(n+1);
        for(vector<int> edge : edges) {
            int from = edge[0];
            int to = edge[1];
            vector<bool> visited(n+1,false);
            if(canReach(from,to,visited,neighborMap)) {
                return edge;
            }
            neighborMap[from].push_back(to);
            neighborMap[to].push_back(from);
        }
        return {};
    }
};
