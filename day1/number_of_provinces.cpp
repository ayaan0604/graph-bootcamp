//leetcode number of provincess

class Solution {
private:
    void dfs(vector<vector<int>>& isConnected, vector<bool>& visited, int start){

        queue<int> q;

        q.push(start);
        visited[start] = true;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(int i=0; i<isConnected.size(); i++){
                if(isConnected[node][i] && !visited[i]){
                    visited[i] = true;
                    q.push(i);
                }
            }

        }
    

    }

    int getRemaining(vector<bool>& visited, int start){
        for(int i = start; i<visited.size(); i++){
            if(!visited[i]) return i;
        }
        return -1;
    }


public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int count = 0;
        vector<bool> visited(isConnected.size(), false);

        int rem = 0;

        while(rem!=-1){
            count++;
            
            dfs(isConnected, visited, rem);
            
            rem = getRemaining(visited, rem+1);
        }
        
        return count;

    }
};