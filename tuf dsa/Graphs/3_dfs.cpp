#include<iostream>
#include<vector>
#include<queue>

using namespace std;

void dfsRec(int node, vector<vector<int>> adjList, vector<int>& visited, vector<int>& res){
    visited[node] = 1;
    res.push_back(node);
    for(auto it: adjList[node]){
        if(!visited[it]){
            dfsRec(it, adjList, visited, res);
        }
    }
}

vector<int> dfs(vector<vector<int>> adjList, int nodes){
    vector<int> visited(nodes,0);
    vector<int> res;
    int start = 1;
    dfsRec(1,adjList,visited,res);
    return res;
}

int main(){
    vector<vector<int>> adjList = { {},
                                    {2,3},  //1
                                    {1,5,6},//2
                                    {1,4,7},//3
                                    {3,8},  //4
                                    {2},    //5
                                    {2},    //6
                                    {3,8},  //7
                                    {4,7},    //8
                                    };
    int n = 9;
    vector<int> dfsTraversal = dfs(adjList,n);
    cout<<"DFS Traversal: "<<endl;
    for(auto it: dfsTraversal){
        cout<<it<<" ";
    }
}