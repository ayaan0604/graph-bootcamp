#include<iostream>
#include<vector>
#include<climits>
#include<unordered_set>

using namespace std;



int main(){

    int n, m, k;

    cin >> n;
    cin >>m;
    cin >> k;

    vector<vector<int>> edges;;

    int u,v,l;
    for(int i = 0; i<m; i++){
        cin >> u;
        cin >> v;
        cin >> l;
        edges.push_back({u,v,l});
        
    }

    unordered_set<int> storages;
    int s;
    for(int i = 0; i<k; i++){
        
        cin >> s;
        storages.insert(s);

    }

    int mini = INT_MAX;

    for(int i =0; i<edges.size(); i++){
        u = edges[i][0];
        v = edges[i][1];
        l = edges[i][2];

        if(storages.count(u) ^ storages.count(v)){
            mini = min(l, mini);
        }

    }


    if(mini == INT_MAX){
        mini = -1;
    }

    cout << mini;



    return 0;
}