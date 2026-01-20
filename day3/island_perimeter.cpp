//leetcode island perimeter


class Solution {
    int m, n;
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

public:
    int islandPerimeter(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        int perimeter = 0;

        for(int i = 0; i<m; i++){
            for(int j=0; j<n; j++){

                if(!grid[i][j]) continue;

                int count = 0;

                for(int k=0; k<4; k++ ){
                    
                    int nx = i + dx[k];
                    int ny = j + dy[k];
                    
                    //if out of bounds that is edge
                    if(nx<0 || ny<0 || nx>=m || ny>=n) count++;

                    //if there is water
                    else if(grid[nx][ny]==0) count++;               
                    
                }

                perimeter+=count;

            }
        }
        return perimeter;
    }   
};