class Solution {
public:
    vector<vector<int>> directions = { {0,1},{0,-1},{1,0},{-1,0}};
    int rows,cols;
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ans = 0;
        rows=grid.size(),cols=grid[0].size();
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]==1) {
                    ans=max(ans,dfs(i,j,grid));
                }
            }
        }
        return ans;
    }
    int dfs(int row,int col,vector<vector<int>> &grid) {
        int area=0;
        if(row>=rows || col>=cols || col<0 ||row<0 ||grid[row][col]==0) return area;
        grid[row][col]=0;
        area++;
        for(auto &direction:directions){
            area+=dfs(row+direction[0],col+direction[1],grid);
        }
        return area;
    }
};
