//leetcode rotting oranges

class Solution {
    int m, n;
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int freshCount = 0;
        vector<pair<int,int>> rotten;

        for(int i = 0; i< m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j] == 1) freshCount++;
                if(grid[i][j] == 2 ) rotten.push_back({i,j});
            }
        }
            
        int time = 0;

        queue<vector<pair<int,int>>> q;

        q.push(rotten);

        while(!q.empty() && freshCount>0){
            vector<pair<int, int>> newRotten;

            rotten = q.front();
            q.pop();
            bool isRot = false;

            for(const pair p : rotten){
                int x = p.first;
                int y = p.second;

                //mark each adjacent rotten
                
                
                for(int i = 0; i<4; i++){

                    int nx = x + dx[i];
                    int ny = y + dy[i];

                    if(nx<m && ny<n && nx>=0 && ny>=0 && grid[nx][ny] == 1){
                        grid[nx][ny] = 2;
                        isRot = true;
                        freshCount--;
                        newRotten.push_back({nx, ny});
                    }

                }

            }


            if(isRot){
                time++;
                q.push(newRotten);
            }
            else break;

        }

        if(freshCount==0) return time;

        return -1;            

    }
};