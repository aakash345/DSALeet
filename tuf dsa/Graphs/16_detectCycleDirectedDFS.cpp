//Detect Cycle in a directed graph using DFS
#include<iostream>
#include<vector>
#include<queue>
#include<set>

using namespace std;

bool dfsIsCycle(int node, vector<vector<int>>& adjList, vector<int>& visited, vector<int>& pathVisited){
    visited[node] = 1;
    pathVisited[node] = 1;
    //we can optimized space by using pathVisited in visited array: 0 as not visited, 1 as visited, 2 as path visited

    for(auto it: adjList[node]){
        if(!visited[it]){
            if(dfsIsCycle(it,adjList,visited,pathVisited)){
                return true;
            }
        }
        else if(visited[it] && pathVisited[it]){
            return true;
        }
    }

    pathVisited[node] = 0;
    return false;
}

bool detectCycleDirected(vector<vector<int>>& adjList){
    int n = adjList.size();
    vector<int> visited(n,0);
    vector<int> pathVisited(n,0);

    for(int i=1; i<n; i++){
        if(!visited[i]){
            if(dfsIsCycle(i,adjList,visited,pathVisited)){
                return true;
            }
        }
    }
    return false;
}

int main(){
    vector<vector<int>> adjList = { {},
                                    {2},    //1
                                    {3},  //2
                                    {4,7},    //3
                                    {5},    //4
                                    {6},  //5
                                    {},    //6
                                    {5},    //7
                                    {9},    //8
                                    {10},    //9
                                    {8}    //10
                                    };

    cout<<"Is there a cycle in directed graph: "<<detectCycleDirected(adjList)<<endl;
}