//leetcode max area of island


class Solution {
private:
    int m,n;
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    int bfs(vector<vector<int>>& grid, vector<vector<bool>>& visited, int x, int y){
        queue<pair<int,int>> q;

        q.push({x, y});

        visited[x][y] = true;

        int area = 0;

        while(!q.empty()){
            x = q.front().first;
            y = q.front().second;
            q.pop();

            area++;

            for(int i = 0; i<4; i++){
                
                int nx = x + dx[i];
                int ny = y + dy[i];

                if(nx<m && ny<n && nx>=0 && ny>=0 && grid[nx][ny] && !visited[nx][ny]){

                    q.push({nx,ny});
                    visited[nx][ny] = true;

                }


            }

            
        }

        return area;

    }

public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));

        int maxArea= INT_MIN;

        for(int i=0; i<m; i++){
            for(int j = 0; j<n; j++){

                if(grid[i][j] && !visited[i][j]){
                    maxArea = max(maxArea, bfs(grid, visited, i, j));
                }

            }
        }

        return maxArea == INT_MIN? 0 : maxArea;

    }
};