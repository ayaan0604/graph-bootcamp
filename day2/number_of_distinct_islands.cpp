//gfg number of distinct islands

// User function Template for C++

class Solution {
  private:
   
    int m, n;
    
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};
    
    vector<vector<int>> bfs(vector<vector<int>>& grid, vector<vector<bool>>& visited, int i, int j){
        
        queue<vector<int>> q;
        
        vector<vector<int>> island;
        
        q.push({i,j});
        
        visited[i][j] = true;
        
        int basex = i;
        int basey = j;
        
        
        while(!q.empty()){
            
            i = q.front()[0];
            j = q.front()[1];
            
            q.pop();
            
            for(int k=0; k<4; k++){
                
                int x = i + dx[k];
                int y = j + dy[k];
                
                if(x<m && y<n && x>=0 && y>=0 && grid[x][y] == 1 && !visited[x][y]){
                    q.push({x,y});
                    
                    island.push_back({x - basex, y - basey});
                    
                    visited[x][y] = true;
                    
                }
                
            }
            
            
        }
        
        return island;
        
        
        
    }
    
  
  public:
    int countDistinctIslands(vector<vector<int>>& grid) {
        
        m=grid.size();
        n=grid[0].size();
        
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        
        set<vector<vector<int>>> islands;
        vector<vector<int>> temp;
        
        for(int i = 0; i<m; i++){
            for(int j=0; j<n; j++){
                
                if(grid[i][j]==1 && !visited[i][j]){
                    
                    temp = bfs(grid, visited, i, j);
                    
                    islands.insert(temp);
                    
                    
                }
                
            }
        }
        
        return islands.size();
        
        
    }
};
