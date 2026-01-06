//DFS

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<queue>

using namespace std;

void DFS(int node, vector<vector<int>> graph, vector<int> &visited, vector<int> &parent){
    cout<<node<<endl;
    visited[node] = 1;

    for(auto nextNode: graph[node]){
        if(visited[nextNode]==0){
            parent[nextNode] = node;
            DFS(nextNode, graph, visited, parent);
        }
    }
}
int main(){
    int nodes = 8;
    int edges = 7;
    vector<vector<int>> graph(nodes+1);
    vector<int> visited(nodes+1);
    vector<int> parent(nodes+1);
    int i = 1 ;
    while(i<=edges){
        int u,v ;
        cin>>u>>v ;
        graph[u].push_back(v);
        graph[v].push_back(u);
        i++;
    }

    DFS(1, graph, visited, parent);
}