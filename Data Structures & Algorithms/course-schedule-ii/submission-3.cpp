class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        
        vector<vector<int>> preMap(numCourses);
        vector<int> inDegree(numCourses,0);
        for(vector<int> pre: prerequisites) {
            preMap[pre[1]].push_back(pre[0]);
            inDegree[pre[0]]++;
        }
        queue<int> q;
        vector<int> ans;
        for(int i=0;i<numCourses;i++){
            if(inDegree[i]==0) {
                q.push(i);
            }
        }
        
        while(!q.empty()) {
            int top = q.front();
            q.pop();
            ans.push_back(top);
            for(int i : preMap[top]){
                inDegree[i]--;
                if(inDegree[i]==0) {
                    q.push(i);
                }
            }
        }
        for(int i=0;i<numCourses;i++) {
            if(inDegree[i]!=0) return {};
        }
        return ans;
    }
};
