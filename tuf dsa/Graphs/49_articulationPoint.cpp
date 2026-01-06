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

void dfs(int node, int parentNode, vector<vector<int>>& adjList, vector<int>& visited, vector<int>& timeIn, vector<int>& low, int timer, vector<int>& mark){
    visited[node] = 1;
    timeIn[node] = timer;
    low[node] = timer;
    timer++;
    int child=0;
    for(auto it: adjList[node]){
        if(it==parentNode){
            continue;
        }
        if(!visited[it]){
            dfs(it, node, adjList, visited, timeIn, low, timer,mark);
            low[node] = min(low[node], low[it]);
            if(low[it]>=timeIn[node] && parentNode!=-1){    //>= and not for start node
                mark[node] = 1;
            }
            child++;
        }
        else{
            low[node] = min(low[node], timeIn[it]); //timeIn[it] instead of low[it]
        }
    }
    if(child>1 && parentNode==-1){  //for start point
        mark[node] = 1;
    }
}

vector<int> findArticulationPoints(vector<vector<int>>& adjList, int n){
    vector<int> low(n);
    vector<int> timeIn(n);
    vector<int> visited(n,0);
    vector<int> mark(n,0);
    int timer = 1;
    for(int i=0; i<n; i++){
        if(!visited[i]){
            dfs(i, -1, adjList, visited, timeIn, low, timer, mark);
        }
    }
    vector<int> articulationPoints;
    for(int i=0; i<n; i++){
        if(mark[i]==1){
            articulationPoints.push_back(i);
        }
    }

    return articulationPoints;
}

int main(){
    vector<vector<int>> connections = {
                                        {1},
                                        {0,4},
                                        {3,4},
                                        {2,4},
                                        {1,2,3}
                                    };
    int n = 5;
    vector<int> res = findArticulationPoints(connections,n);
    for(auto it: res){
        cout<<it<<" ";
    }
}