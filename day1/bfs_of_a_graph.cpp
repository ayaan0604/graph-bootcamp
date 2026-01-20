//gfg bfs of a graph
class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        // code here
        vector<int> visited(adj.size(), 0);
        
        queue<int> q;
        
        vector<int> ans;
        
        visited[0] = 1;
        q.push(0);
        
        while(! q.empty()){
            
            int node = q.front();
            q.pop();
            
            ans.push_back(node);
            
            for(int i : adj[node] ){
                if(!visited[i]){
                    q.push(i);
                    visited[i]++;
                }
            }
            
        }
        
        return ans;
    }
};