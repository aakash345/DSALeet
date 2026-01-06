#include<iostream>
#include<vector>

using namespace std;

int main(){
    int n = 5;  //nodes
    int m = 6;  //edges
    //Adjacency Matrix
    vector<vector<int>> adjMatrix(n+1, vector<int>(m+1,0));
    for(int i=0; i<m; i++){
        int u,v;
        cin>>u>>v;
        adjMatrix[u][v] = 1;
        adjMatrix[v][v] = 1;
    }

    //Undirected Graph - Adjacency List - Best
    vector<vector<int>> adjList(n+1);
    for(int i=0; i<m; i++){
        int u,v;
        cin>>u>>v;
        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    //Directed Graph - Adjacency List
    for(int i=0; i<m; i++){
        int u,v;
        cin>>u>>v;  //u-->v
        adjList[u].push_back(v);
    }

    //Weighted Graph - Adjacency Matrix
    for(int i=0; i<m; i++){
        int u,v,w;
        cin>>u>>v>>w;
        adjMatrix[u][v] = w;
    }

    //Weighted Graph - Adjacency List
    vector<vector<pair<int,int>>> weightedAdjList(n+1);
    for(int i=0; i<m; i++){
        int u,v,w;
        cin>>u>>v>>w;
        weightedAdjList[u].push_back({v,w});
        weightedAdjList[v].push_back({u,w});
    }
}