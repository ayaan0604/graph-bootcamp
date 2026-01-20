//gfg directed graph cycle using dfs

class Solution {
    bool dfs(vector<vector<int>>& adj, vector<int>& parent, vector<bool>& visited, int start){
        
        visited[start] = true;
        
        int p = parent[start];
        
        
        for(int i : adj[start]){
            if(i == p) continue;
            
            if(visited[i]) return true;
            
            
            parent[i] = start;
            visited[i] = true;
            
            if(dfs(adj, parent, visited, i)) return true;
            
        }
        
        
        return false;
        
    }
    
  public:
    bool isCycle(int V, vector<vector<int>>& edges) {
        
        //adjacency  list
        
        vector<vector<int>> adj(V);
        
        for(const vector<int>& e : edges){
            int u = e[0];
            int v = e[1];
            
            adj[u].push_back(v);
            adj[v].push_back(u);
            
        }
        
        
        vector<int> parent(V, -1);
        vector<bool> visited(V, false);
        
        for(int i = 0; i<V; i++){
            if(visited[i]) continue;
            
            if(dfs(adj, parent, visited, i) ) return true;
            
            
        }
        
        return false;
    }
};