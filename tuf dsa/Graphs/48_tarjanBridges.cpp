//Find bridges in graph
//Tarjan's Algorithm
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_map>
#include<algorithm>
#include<climits>
#include<string>

using namespace std;

void dfs(int node, int parentNode, vector<vector<int>>& adjList, vector<int>& visited, vector<int>& timeIn, vector<int>& low, vector<vector<int>>& bridges, int timer){
    visited[node] = 1;
    timeIn[node] = timer;
    low[node] = timer;
    timer++;
    for(auto it: adjList[node]){
        if(it==parentNode){
            continue;
        }
        if(!visited[it]){
            dfs(it, node, adjList, visited, timeIn, low, bridges, timer);
            low[node] = min(low[node], low[it]);
            if(low[it]>timeIn[node]){
                bridges.push_back({node,it});
            }
        }
        else{
            low[node] = min(low[node], low[it]);
        }
    }
}

vector<vector<int>> findBridges(vector<vector<int>>& connections, int n){
    vector<vector<int>> bridges;
    vector<vector<int>> adjList(n);
    for(auto it: connections){
        int u = it[0];
        int v = it[1];
        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    vector<int> low(n);
    vector<int> timeIn(n);
    vector<int> visited(n,0);
    int timer = 1;
    for(int i=0; i<n; i++){
        if(!visited[i]){
            dfs(i, -1, adjList, visited, timeIn, low, bridges, timer);
        }
    }

    return bridges;
}

int main(){
    // vector<vector<int>> connections = {{0,1},{1,2},{2,3},{0,3},{3,4},{4,5},{5,6},{6,7},{7,8},{7,9},{7,10},{10,11},{9,11}};
    vector<vector<int>> connections = {{0,1},{1,2},{2,0},{1,3}};
    int n = 4;
    vector<vector<int>> bridges = findBridges(connections,n);
    for(auto it: bridges){
        cout<<it[0]<<" "<<it[1]<<endl;
    }
}