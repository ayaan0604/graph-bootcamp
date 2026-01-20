//gfg directed graph cycle
//with bfs
class Solution { 
  public:
    bool isCycle(int V, vector<vector<int>>& edges) {
        
        
        //adjacency list
        
        vector<vector<int>> adj(V);
        for(const vector<int>& e : edges){
            int u = e[0];
            int v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        
        //visited and parent array;
    
        vector<int> parent(V, -1);
        vector<bool> visited(V, false);
        
        queue<int> q;
        
        
        
        for(int j = 0; j<V; j++){
            
            if(visited[j]) continue;
            
            q.push(j);
            visited[j] = true;
            
            
            while(!q.empty()){
                int current = q.front();
                q.pop();
                
                int p = parent[current];
                
                
                for(int i : adj[current])
                {
                    
                    
                    if(i == p) continue;
                    
                    if(parent[i]!=-1) return true;
                    
                    parent[i] = current;
                    
                    visited[i] = true;
                    
                    q.push(i);
                    
                    
                    
                }
                
            
            }
        }
        
        
        
        
        return false;
        
    }
};