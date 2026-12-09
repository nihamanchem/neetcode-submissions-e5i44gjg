class Solution {
public:
    int rows,cols;
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        rows = heights.size(),cols = heights[0].size();
        vector<vector<bool>> atlantic(rows,vector<bool>(cols,false));
        vector<vector<bool>> pacific(rows,vector<bool>(cols,false));
        queue<pair<int,int>> atlanticQ,pacificQ;
        for(int i=0;i<rows;i++){
            pacific[i][0]=true;
            pacificQ.push({i,0});
            atlantic[i][cols-1]=true;
            atlanticQ.push({i,cols-1});
        }
        for(int i=0;i<cols;i++){
            pacific[0][i]=true;
            pacificQ.push({0,i});
            atlantic[rows-1][i]=true;
            atlanticQ.push({rows-1,i});
        }
        bfs(atlanticQ, atlantic, heights);
        bfs(pacificQ, pacific, heights);
        vector<vector<int>> ans;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(pacific[i][j] && atlantic[i][j]) ans.push_back({i,j});
            }
        }
        return ans;    
    }
    void bfs(queue<pair<int,int>> q,vector<vector<bool>>& tracker, vector<vector<int>>& heights) {
        vector<vector<int>> directions = {{1,0},{-1,0},{0,1},{0,-1}};
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for(vector<int> direction : directions) {
                int r = row + direction[0];
                int c = col + direction[1];
                if(r<0 || r>=rows || c<0 || c>=cols || heights[r][c]<heights[row][col] || tracker[r][c]) continue;
                tracker[r][c]=true;
                q.push({r,c});    
            }        
        }
    }
};
