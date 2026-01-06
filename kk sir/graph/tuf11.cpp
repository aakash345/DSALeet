//Detect Cycle in undirected using BFS
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<queue>

using namespace std;

bool detect(int src, vector<vector<int>>& grid, vector<int> visited){
    visited[src] = 1;
    queue<pair<int,int>> que;
    que.push({src, -1}); //{node, parent}
    while(!que.empty()){
        int node = que.front().first;
        int parent = que.front().second;

        que.pop();

        for(auto it: grid[node]){
            if(visited[it]==0){
                que.push({it, node});
                visited[it]=1;
            }
            else if(it!=parent){
                return true;
            }
        }
    }
    return false;
}
bool isCycle(int V, vector<vector<int>>& edges) {
    vector<int> visited(V, 0);
    vector<vector<int>> adj(V);
    for(auto &i : edges) {
        int u = i[0], v = i[1];
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    //There can be different components
    for(int i=0; i<V; i++){
        if(visited[i]==0){
            if(detect(i, adj, visited)){
                return true;
            }
        }
    }
    return false;

}

int main(){
    // vector<vector<int>> edges = {{0, 1}, {0, 2}, {1, 2}, {2, 3}};
    vector<vector<int>> edges = {{0, 1}, {1, 2}, {2, 3}};
    cout<<isCycle(4, edges);
}