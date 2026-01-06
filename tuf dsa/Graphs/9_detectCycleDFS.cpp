#include<iostream>
#include<vector>
#include<queue>

using namespace std;

bool detectCycleDFS(int node, int parent, vector<vector<int>>& adjList, vector<int>& visited){
    visited[node] = 1;
    for(auto it: adjList[node]){
        if(!visited[it]){
            if(detectCycleDFS(it,node,adjList,visited)){    //recursion
                return true;
            }
        }
        else if(it!=parent && visited[it]){  //cycle exists
            return true;
        }
    }
    return false;
}

bool detectCycle(vector<vector<int>>& adjList){
    int n = adjList.size();
    vector<int> visited(n,0);
    for(int i=1 ;i<n; i++){
        if(!visited[i]){
            if(detectCycleDFS(i,-1,adjList,visited)){
                return true;
            }
        }
    }
    return false;
}

int main(){
    vector<vector<int>> adjList  = {
                                    {},
                                    {2,3},
                                    {1,5},
                                    {1,4,6},
                                    {3},
                                    {2,7},
                                    {3,7},
                                    {5,6},
                                    };
    cout<<"Is there a cycle in undirected graph: "<<detectCycle(adjList)<<endl;
}