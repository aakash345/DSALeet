//Detect Cycle in undirected using DFS
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<queue>

using namespace std;

bool dfs(int node, int parent, vector<vector<int>>& adj, vector<int> visited){
    visited[node] = 1;
    for(auto it: adj[node]){
        if(visited[it]==0){
            if(dfs(it, node, adj, visited)==true){
                return true;
            }
        }
        else if(it!=parent){
            return true;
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
            if(dfs(i, -1, adj, visited)==true){
                return true;
            }
        }
    }
    return false;

}

int main(){
    vector<vector<int>> edges = {{0, 1}, {0, 2}, {1, 2}, {2, 3}};
    // vector<vector<int>> edges = {{0, 1}, {1, 2}, {2, 3}};
    cout<<isCycle(4, edges);
}

//TC: O(N+2E) + O(N) : 2E since we are visiting all neighbour edges (undirected 2 times)
//SC: O(N) + O(N)