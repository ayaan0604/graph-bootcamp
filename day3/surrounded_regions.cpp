//leetcode surrounded regions

class Solution {
    int m,n;
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    void bfs(vector<vector<char>>& board, int x, int y){
        board[x][y]='Y';

        queue<pair<int,int>> q;
        
        q.push({x,y});

        while(!q.empty()){
            x = q.front().first;
            y = q.front().second;

            q.pop();
            

            for(int i = 0; i<4; i++){
                int nx = x + dx[i];
                int ny = y + dy[i];

                if(nx<m && ny<n && nx>=0 && ny>=0 && board[nx][ny]=='O'){
                    q.push({nx, ny});
                    board[nx][ny] = 'Y';
                }

            }


        }

    }

public:
    void solve(vector<vector<char>>& board) {

        m = board.size();
        n = board[0].size();

       

        //horizontal edges
        for(int i = 0; i<n; i++){
            if( board[0][i] == 'O') bfs(board, 0, i);

            if( board[m-1][i]=='O') bfs(board, m-1, i);
        }

        //vertical edges
        for(int i = 1; i<m-1; i++){
            if(board[i][0]=='O') bfs(board, i, 0);

            if(board[i][n-1]=='O') bfs(board, i, n-1);

        }

        for(int i = 0; i<m; i++){
            for(int j=0; j<n; j++){

                if(board[i][j] == 'O') board[i][j] = 'X';

                else if(board[i][j]=='Y') board[i][j] = 'O';

            }
        }
        
        
    }
};