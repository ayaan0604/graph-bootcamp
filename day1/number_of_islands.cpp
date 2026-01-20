//leetcode number of islands

class Solution {
private:
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};
    int m, n;

    void bfs(vector<vector<char>>& grid, vector<vector<int>>& visited, int i, int j){
        
        queue<vector<int>> q;

        visited[i][j] = 1;
        q.push({i,j});

        vector<int> temp;

        while(!q.empty()){
            temp = q.front();
            q.pop();

            i = temp[0];
            j= temp[1];
            

            
            
            for(int k=0; k<4; k++){
                int x = i+dx[k];
                int y = j+dy[k];

                if(x>=0 && x<m && y>=0 && y<n && grid[x][y]=='1' && !visited[x][y]){
                    visited[x][y] = 1;
                    q.push({x,y});
                }

            }

            //up
            // if(i-1>=0 && grid[i-1][j]=='1' && !visited[i-1][j]){

            //     visited[i-1][j] = 1;
            //     q.push({i-1,j});
                
            // }
            
            // //down
            // if(i+1<m && grid[i+1][j]=='1' && !visited[i+1][j]){
            //     visited[i+1][j] = 1; 
            //     q.push({i+1, j});
            // }

            // //left
            // if(j-1>=0 && grid[i][j-1] == '1' && !visited[i][j-1]){
            //     visited[i][j-1]=1; 
            //     q.push({i, j-1});
            // }

            // //right
            // if(j+1<n && grid[i][j+1] =='1' && !visited[i][j+1]){
            //     visited[i][j+1]= 1; 
            //     q.push({i, j+1});
            // }
        }



    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;

        m=grid.size();
        n=grid[0].size();

        vector<vector<int>> visited(grid.size(), vector<int>(grid[0].size(), 0));

        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[0].size(); j++){
                if(grid[i][j] == '1' && !visited[i][j]){
                    count++;
                    bfs(grid, visited, i, j);
                }
            }

        }

        return count;
    }
};
