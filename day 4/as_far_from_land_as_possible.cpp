// leetcode as far from land as possible

class Solution {
private:
    int m,n;
    int dx[4]= {1, -1, 0, 0};
    int dy[4]= {0, 0, 1, -1};

public:
    int maxDistance(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        int waterCount= 0;

        vector<pair<int,int>> land;

        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){
                if(grid[i][j]) land.push_back({i,j});

                else waterCount++;

            }
        }

        if(waterCount == 0 || land.size()==0) return -1;

        

        queue<pair<int,int>> q;

        for(pair p : land) q.push(p);

        int distance = -1;

        while(!q.empty()){
            distance++;

            vector<pair<int,int>> current;

            while(!q.empty()){
                current.push_back(q.front());
                q.pop();
            }

            for(const pair p: current){
                int x = p.first;
                int y = p.second;
                
                for(int i = 0; i<4; i++){
                    int nx = x + dx[i];
                    int ny = y + dy[i];

                    if(nx>=0 && ny>=0 && nx<m && ny<n && grid[nx][ny]==0){

                        q.push({nx, ny});

                        grid[nx][ny] = 1;


                    }

                }
            }

            

        }

        return distance;

    }   
};