//gfg bipartite graph

//using bfs and dfs

class Solution {
  private:
    int switchColor(int c){
        if(c==0) return 1;
        return 0;
    }
  
    bool bfs_bipartite(vector<vector<int>>& adj, vector<int>& color, int start){
        
        queue<int> q;
        
        q.push(start);
        
        color[start] = 0;
        
        
        while(!q.empty()){
            
            int n = q.front();
            q.pop();
            
            int c = switchColor(color[n]);
            
            for(int i : adj[n]){
                
                if(color[i]==-1){
                    color[i] = c;
                    
                    q.push(i);
                }
                
                if(color[i] == color[n]) return false;
                
                
            }
            
            
        }
        
        return true;        
    }
    
    bool dfs_bipartite(vector<vector<int>>& adj, vector<int>& color, int start, int c){
        
        color[start] = c;
        
        for(int i : adj[start]){
            
            if(color[i] == -1){
                
                if(!dfs_bipartite(adj, color, i, !c)) return false;
            
                
            }
            
            if(color[i] == c) return false;
            
            
        }
        
        return true;
        
    }
  
  public:
    bool isBipartite(int V, vector<vector<int>> &edges) {
        
        //adjaceny list
        
        vector<vector<int>> adj(V);
        
        for(const auto& e : edges){
            
            int u = e[0];
            int v = e[1];
            
            adj[u].push_back(v);
            adj[v].push_back(u);
            
        }
        
        vector<int> color(V, -1);
        
        
        for(int i = 0; i<V; i++){
            
            if(color[i]!=-1) continue;
            
            if( !dfs_bipartite(adj, color, i, 0) ) return false;
            
        }
        
        return true;
    }
    
    
};