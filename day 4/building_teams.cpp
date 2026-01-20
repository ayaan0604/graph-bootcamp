//cses building teams
// ACCEPTED

#include<iostream>
#include<vector>

using namespace std;

bool dfs_bip(vector<vector<int>>& adj, vector<int>&color, int node, int c = 0){
    color[node] = c;

    for(int i : adj[node]){
        if(color[i]!=-1){

            if(color[i]==c) return false;
            continue;

        }

        if(!dfs_bip(adj, color, i, !c)) return false;
    }

    return true;


}

int main(){

    int n, m;

    cin >> n >> m;

    vector<vector<int>> adj(n);

    int u,v;
    for(int i = 0; i<m; i++){
        cin >> u >> v;

        adj[u-1].push_back(v-1);
        adj[v-1].push_back(u-1);
    }


    vector<int> color(n, -1);

    for(int i = 0; i<n; i++){
        if(color[i]!=-1) continue;

        if(!dfs_bip(adj, color, i)){
            cout<< "IMPOSSIBLE";
            return 0;
        }


    }

    for(int c : color){
        cout << c+1 << " ";
    }


    return 0;
}