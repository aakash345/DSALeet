//Find Number of provinces
//A province is a component of graph where we can reach each node through a path
#include<iostream>
#include<vector>
#include<queue>

using namespace std;

void dfs(int node, vector<vector<int>>& adjList, vector<int>& visited){
    visited[node] = 1;
    for(auto it: adjList[node]){
        if(!visited[it]){
            dfs(it,adjList,visited);
        }
    }
}

int countProvinces(vector<vector<int>> adjList, int nodes){
    vector<int> visited(nodes,0);
    int cnt = 0;
    for(int i=1; i<nodes; i++){
        if(!visited[i]){
            cnt++;
            dfs(i,adjList,visited);
        }
    }
    return cnt;
}

int main(){
    vector<vector<int>> adjList = { {},
                                    {2},    //1
                                    {1,3},  //2
                                    {2},    //3
                                    {5},    //4
                                    {4,6},  //5
                                    {5},    //6
                                    {8},    //7
                                    {7},    //8
                                    };
    int n = 9;
    cout<<"No of Provinces: "<<countProvinces(adjList,n)<<endl;
}