class Solution {
public:
    int rows,cols;
    vector<vector<int>> directions = {{0,1},{0,-1},{1,0},{-1,0}};
    int numIslands(vector<vector<char>>& grid) {
        int count=0;
        rows = grid.size(),cols=grid[0].size();
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]=='1') {
                    dfs(i,j,grid);
                    count++;
                }
            }
        }
        return count;    
    }
    void dfs(int row,int col,vector<vector<char>> &grid) {
        if(row>=rows || col>=cols || row<0 || col<0 || grid[row][col]=='0') return;
        grid[row][col]='0';
        for(auto direction: directions){
            dfs(row+direction[0],col+direction[1],grid);
        }
    }
};
