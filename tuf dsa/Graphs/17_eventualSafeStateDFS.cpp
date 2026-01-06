//Eventual Safe States
//Return Safe Nodes in sorted order
//DFS Approach
#include<iostream>
#include<vector>
#include<queue>
#include<set>

using namespace std;

bool dfsIsCycle(int node, vector<vector<int>>& adjList, vector<int>& visited, vector<int>& pathVisited, vector<int>& safeNodes){
    visited[node] = 1;
    pathVisited[node] = 1;
    //we can optimized space by using pathVisited in visited array: 0 as not visited, 1 as visited, 2 as path visited

    for(auto it: adjList[node]){
        if(!visited[it]){
            if(dfsIsCycle(it,adjList,visited,pathVisited,safeNodes)){
                return true;
            }
        }
        else if(visited[it] && pathVisited[it]){
            return true;
        }
    }
    //this code will not be executed for cycle nodes
    pathVisited[node] = 0;
    safeNodes[node] = 1;
    return false;
}

vector<int> eventualSafeStates(vector<vector<int>>& adjList){
    int n = adjList.size();
    vector<int> visited(n,0);
    vector<int> pathVisited(n,0);
    vector<int> safeNodes(n,0);

    for(int i=0; i<n; i++){
        if(!visited[i]){
            dfsIsCycle(i,adjList,visited,pathVisited,safeNodes);
        }
    }
    vector<int> res;
    for(int i=0;i<n;i++){
        if(safeNodes[i]==1){
            res.push_back(i);
        }
    }

    return res;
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

    vector<int> res = eventualSafeStates(adjList);
    cout<<"Safe Nodes are: "<<endl;
    for(auto it: res){
        cout<<it<<" ";
    }
}