//leetcode word search

class Solution {
    int m,n;
    int dx[4] = {1, -1, 0 , 0};
    int dy[4] = {0, 0 , 1, -1};

    bool dfs(vector<vector<char>>&board, string& word,vector<vector<bool>>&visited, int idx, int x, int y){
        if(idx>= word.size()) return true;

        visited[x][y] = true;

        bool ans = false;

        for(int i=0; i<4; i++){

            int nx = x + dx[i];
            int ny = y + dy[i];

            if(nx < m && ny < n && nx>=0 && ny>=0 && board[nx][ny]==word[idx] && !visited[nx][ny]){
                ans = ans || dfs(board, word, visited, idx+1, nx, ny);
            } 

        }

        visited[x][y] = false;

        return ans;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        m =  board.size();
        n = board[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));


        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){

                if((board[i][j] == word[0]) && dfs(board, word, visited, 1, i, j)){
                    return true;
                }

            }
        }

        return false;
    }
};