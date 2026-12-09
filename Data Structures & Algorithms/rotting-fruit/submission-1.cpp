class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int ans=0;
        int rows=grid.size(),cols=grid[0].size();
        int freshBananas = 0;
        queue<pair<int,int>> q;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]==2) q.push({i,j});
                if(grid[i][j]==1) freshBananas++;
            }
        }
        vector<vector<int>> directions = {{1,0},{-1,0},{0,1},{0,-1}};
        while(!q.empty() && freshBananas>0) {
            int qSize = q.size();
            while(qSize>0) {
                int row = q.front().first;
                int col = q.front().second;
                q.pop();
                for(auto &direction : directions) {
                    int r = row + direction[0];
                    int c = col + direction[1];
                    if(r>=rows || c>=cols || c<0 || r<0 || grid[r][c]!=1) continue;
                    grid[r][c]=2;
                    freshBananas--;
                    q.push({r,c});
                }
                qSize--;
            }
            ans++;
        }
        
        return (freshBananas != 0) ? -1 : ans;
    }
};
