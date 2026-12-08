class Solution {
public:
    int rows,cols;
    vector<vector<int>> directions = {{1,0},{-1,0},{0,1},{0,-1}};
    void islandsAndTreasure(vector<vector<int>>& grid) {
        rows = grid.size(), cols = grid[0].size();
        queue<pair<int,int>> q;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]==0) {
                    q.push({i,j});
                }
            }
        }
        vector<vector<int>> directions = {{0,1},{0,-1},{1,0},{-1,0}};
        while(!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for(auto &direction : directions) {
                int r = row+direction[0];
                int c = col+direction[1];
                if(r<0 || r>=rows || c<0 || c>=cols || grid[r][c]!=INT_MAX) continue;
                grid[r][c]=1+grid[row][col];
                q.push({r,c});

            }
        }
    }
};
