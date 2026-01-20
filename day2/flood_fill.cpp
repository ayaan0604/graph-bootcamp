//leetcode flood fill

//---------------- Using DFS ---------------------------------//

// class Solution {
// private:
//     int dx[4] = {1, -1, 0, 0};
//     int dy[4] = {0, 0, 1, -1};
//     int m, n;

//     void solve(vector<vector<int>>& image, int i, int j, int color, int srcColor, vector<vector<bool>>& visited){

//         image[i][j] = color;
//         visited[i][j] = true;

//         for(int k= 0; k<4; k++){

//             int x = i + dx[k];
//             int y = j + dy[k];

//             if(x<m && y<n && x>=0 && y>=0 && !visited[x][y] && image[x][y]==srcColor){
//                 solve(image, x, y, color, srcColor, visited);
//             }

//         }


//     }

// public:
//     vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
//         m = image.size();
//         n = image[0].size();

//         vector<vector<bool>> visited(m, vector<bool>(n, false));

//         int srcColor = image[sr][sc];

//         solve(image, sr, sc, color, srcColor, visited);

//         return image;

//     }
// };


// ---------------------- using bfs ------------------------//
class Solution{
private:
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        
        int srcColor = image[sr][sc];

        if(srcColor == color) return image;
    
        int m = image.size();
        int n = image[0].size();
        
        queue<pair<int,int>> q;

        q.push({sr, sc});

        while(!q.empty()){
            int i = q.front().first;
            int j = q.front().second;
            q.pop();

            image[i][j] = color;

            for(int k = 0; k<4; k++){
                int x = i + dx[k];
                int y = j + dy[k];

                if(x<m && y<n && x>=0 && y>=0 && image[x][y]==srcColor){
                    q.push({x,y});
                }
            }


        }

        return image;

    }
};