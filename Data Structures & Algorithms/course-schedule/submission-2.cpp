class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> premap(numCourses);
        vector<int> indegree(numCourses,0);
        for(int i=0;i<prerequisites.size();i++) {
            premap[prerequisites[i][1]].push_back(prerequisites[i][0]);
            indegree[prerequisites[i][0]]++;
        }
        queue<int> q;
        for(int i=0;i<numCourses;i++) {
            if(indegree[i]==0) q.push(i);
        }
        while(!q.empty()) {
            vector<int> neighbors = premap[q.front()];
            q.pop();
            for(int neighbor : neighbors) {
                indegree[neighbor]--;
                if(indegree[neighbor]==0) q.push(neighbor);
            }
        }
        for(int i=0;i<numCourses;i++) {
            if(indegree[i]!=0) return false;
        }
        return true;
    }
};
