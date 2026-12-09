class Solution {
public:
    void changeandStoreQ(int row,int col,queue<pair<int,int>> &q, vector<vector<char>>& board) {
        q.push({row,col});
        board[row][col]='#';
    }
    void solve(vector<vector<char>>& board) {
        queue<pair<int,int>> q;
        int rows = board.size(),cols=board[0].size();
        for(int i=0;i<rows;i++){
            if(board[i][0]=='O') changeandStoreQ(i,0,q,board);
            if(board[i][cols-1]=='O') changeandStoreQ(i,cols-1,q,board);
        }
        for(int j=0;j<cols;j++){
            if(board[0][j]=='O') changeandStoreQ(0,j,q,board);
            if(board[rows-1][j]=='O') changeandStoreQ(rows-1,j,q,board);
        }
        vector<vector<int>> directions = {{0,1},{0,-1},{1,0},{-1,0}};
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for(auto &direction: directions) {
                int r = row + direction[0];
                int c = col + direction[1];
                if(r<0 || r>=rows || c<0 || c>=cols || board[r][c]!='O') continue;
                changeandStoreQ(r,c,q,board);
            }
        }
        for(int i=0;i<rows;i++) {
            for(int j=0;j<cols;j++) {
                if(board[i][j]=='O') board[i][j]='X';
                if(board[i][j]=='#') board[i][j]='O';
            }
        }
    }
};
