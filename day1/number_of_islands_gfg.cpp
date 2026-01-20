//gfg find the number of islands(8-way)

class Solution {
  private:
    int m,n;
    int dx[8] = {1, -1, 0, 0, -1, -1, 1, 1};
    int dy[8] = {0, 0, 1, -1, -1, 1, -1, 1};
    
    void bfs(vector<vector<char>>& grid, vector<vector<bool>>& visited, int i, int j){
        
        
        queue<vector<int>> q;
        
        q.push({i,j});
        visited[i][j] = true;
        
        vector<int> temp;
        while(!q.empty()){
            temp = q.front();
            q.pop();
            
            i = temp[0];
            j=temp[1];
            
            for(int k = 0; k< 8; k++){
                
                int x = i+dx[k];
                int y = j+dy[k];
                
                if(x>=0 && y>=0 && x<m && y<n && grid[x][y] == 'L' && !visited[x][y]){
                    q.push({x,y});
                    
                    visited[x][y] = true;
                    
                    
                }
                
                
            }
            
            
        }
        
    }
    
  public:
    int countIslands(vector<vector<char>>& grid) {
        m = grid.size();
        n = grid[0].size();
        
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        
        int count=0;
        
        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){
                if(grid[i][j] == 'L' && !visited[i][j]){
                    count ++;
                    bfs(grid, visited, i , j);
                }
                
            }
        }
        
        return count;
        
    }
};