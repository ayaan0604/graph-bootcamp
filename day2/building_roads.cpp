//cses building roads

#include<iostream>
#include<vector>
#include<utility>
#include<queue>
using namespace std;

vector<vector<int>> get_adjList(int n,vector<pair<int, int>>& edges){

    vector<vector<int>> adj(n+1);

    for(const auto& p : edges){
        int u = p.first;
        int v = p.second;

        adj[u].push_back(v);
        adj[v].push_back(u);

    }

    return adj;

}

int get_remaining(vector<bool>& visited, int start ){

    for(int i = start; i< visited.size(); i++){
        if(!visited[i]) return i;
    }

    return -1;

}

vector<int> bfs(vector<vector<int>>& adj, vector<bool>& visited,  int start){
    queue<int> q;

    q.push(start);
    visited[start] = true;

    vector<int> ans;

    while(!q.empty()){
        int node = q.front();
        q.pop();
        ans.push_back(node);

        for(int i = 0; i< adj[node].size(); i++){
            int n = adj[node][i];
            if(!visited[n]){
                q.push(n);
                visited[n] = true;
            }

        }


    }



    return ans;


}

vector<vector<int>> get_components(vector<vector<int>> adj, int n){
    vector<bool> visited(n+1, false);
    visited[0] = true;

    int rem = 1;

    vector<vector<int>> components;
    

    while(rem!=-1){
        components.push_back(bfs(adj, visited, rem));

        rem = get_remaining(visited, rem+1);


    }

    return components;
}


int main(){

    int n, m;

    cin >> n;
    cin >> m;

    vector<pair<int , int>> edges;
    
    int start, end;

    for(int i = 0; i<m; i++){
        cin >> start;
        cin >> end;

        edges.push_back({start,end});

    }

    vector<bool> visited(n+1, false);

    vector<vector<int>> adj = get_adjList(n, edges);

    vector<vector<int>> components = get_components(adj, n);

    vector<pair<int,int>> roadsToBuild;
    int count = 0;
    for(int i = 0; i< components.size()-1; i++){
        roadsToBuild.push_back({components[i][0], components[i+1][0] });
        count++;
    }

    cout << count << endl;
    for(int i =0; i< roadsToBuild.size(); i++){
        cout << roadsToBuild[i].first << " " << roadsToBuild[i].second<< endl;
    }


    return 0;
}