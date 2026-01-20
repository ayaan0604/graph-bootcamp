//leetcode possible bipartition

//using dfs

class Solution {
private:
    bool dfs_bipartite(vector<vector<int>>& adj, vector<int>& color, int node, int c = 0){
        color[node] = c;
        
        for(int i:adj[node] ){

            if(color[i]!=-1){
                if(color[i] == c) return false;
                continue;
            }
            
            if(!dfs_bipartite(adj, color, i, !c)) return false;

        }

        return true;

    }
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>> adj(n);

        for(vector<int>& edge : dislikes){
            int u = edge[0];
            int v = edge[1];

            adj[u-1].push_back(v-1);
            adj[v-1].push_back(u-1);
        }

        vector<int> color(n, -1);

        for(int i=0; i<n; i++){
            if(color[i]!=-1) continue;

            if(!dfs_bipartite(adj, color, i)) return false;
        }

        return true;
    }
};