#include<iostream>
#include<vector>
#include<queue>

using namespace std;

bool detectCycleBFS(int source, vector<vector<int>>& adjList, vector<int>& visited){
    queue<pair<int,int>> que; //{node,parent}
    que.push({source,-1}); //initial starting node of component
    visited[source] = 1;
    while(!que.empty()){
        int currNode = que.front().first;
        int parent = que.front().second;
        que.pop();
        for(auto it: adjList[currNode]){
            if(!visited[it]){   //it make sure to run only for all source node of components
                que.push({it,currNode});
                visited[it] = 1;
            }
            else if(it!=parent && visited[it]){ //cycle exists
                return true;
            }
        }
    }
    return false;
}

bool detectCycle(vector<vector<int>>& adjList){
    int n = adjList.size();
    vector<int> visited(n,0);
    for(int i=1 ;i<n; i++){
        if(!visited[i]){
            if(detectCycleBFS(i,adjList,visited)){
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