//leetcode detect cycles in 2d grid

//using bfs and dfs

class Solution {
    int m,n;
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    // bool dfs(vector<vector<char>>& grid,vector<vector<pair<int, int>>>& parent, vector<vector<bool>>& visited, int x, int y){
    //     char character  = grid[x][y];

    //     visited[x][y] = true;

    //     queue<pair<int,int>> q;
        
        
    //     q.push({x, y});

    //     while(!q.empty()){
    //         x = q.front().first;
    //         y = q.front().second;
    //         q.pop();

    //         for(int i = 0; i<4; i++){
    //             int nx = x + dx[i];
    //             int ny = y + dy[i];

    //             if(nx<m && ny<n && nx>=0 && ny>=0 && grid[nx][ny] == character){
    //                 if(nx == parent[x][y].first && ny == parent[x][y].second) continue;

    //                 if(visited[nx][ny]) return true;

    //                 q.push({nx,ny});
    //                 visited[nx][ny] = true;
    //                 parent[nx][ny] = {x,y};
    //             }


    //         }

    //     }

    //     return false;

    // }

    bool dfs(vector<vector<char>>& grid,vector<vector<pair<int, int>>>& parent, vector<vector<bool>>& visited, int x, int y, char character){

        visited[x][y] = true;

        pair p = parent[x][y];

        for(int i = 0; i<4; i++){
            int nx = x + dx[i];
            int ny = y + dy[i];

            if(nx<m && ny<n && nx>=0 && ny>=0 && grid[nx][ny] == character){

                //if parent
                if(nx == p.first && ny == p.second) continue;

                if(visited[nx][ny]) return true;

                parent[nx][ny] = {x, y};

                if( dfs(grid, parent, visited, nx, ny, character) ) return true;

            }

        }

        return false;
    }

public:
    bool containsCycle(vector<vector<char>>& grid) {
        m = grid.size();
        n = grid[0].size();

        vector<vector<pair<int,int>>> parent(m, vector<pair<int,int>>(n, {-1,-1}));

        vector<vector<bool>> visited(m, vector<bool>(n, false));

        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){

                if(visited[i][j]) continue;

                if( dfs(grid, parent, visited, i, j, grid[i][j]) ) return true;


            }
        }

        return false;
    }
};