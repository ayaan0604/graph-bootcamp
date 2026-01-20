//leetcode shortest path in a binary matrix



class Solution {
    int n;
    int dx[8] = {1, 1, 1, -1, 0, 0, -1, -1};
    int dy[8] = {-1, 1, 0, 0, 1, -1, -1, 1};

    

public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        n = grid.size();

        if(grid[0][0] || grid [n-1][n-1]) return -1;

        if(n==1) return 1;

        int path = 1;

        queue<pair<int,int>> q;

        q.push({0,0});

        vector<vector<bool>> visited(n, vector<bool>(n, false));
        visited[0][0] = true;

        while(!q.empty()){
            vector<pair<int,int>> current;

            while(!q.empty()){
                current.push_back(q.front());
                q.pop();
            }

            bool valid = false;
            for(const pair p : current){
                int x = p.first;
                int y = p.second;

                for(int i = 0; i<8; i++){
                    int nx = x + dx[i];
                    int ny = y + dy[i];
                    
                    if(nx<n && ny<n && nx>=0 && ny>=0 && grid[nx][ny]==0 && !visited[nx][ny]){
                        if(nx == n-1 && ny == n-1) return path+1;
                        q.push({nx, ny});
                        valid = true;
                        visited[nx][ny] = true;
                    }

                }

            }

            if(valid){
                path++;
            }
            else{
                path = -1;
                break;
            }

        }

        return path;

    }
};