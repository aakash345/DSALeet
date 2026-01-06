#include<iostream>
#include<vector>
#include<queue>

using namespace std;

vector<int> bfs(vector<vector<int>> adjList, int nodes){
    vector<int> bfs;
    vector<int> visited(nodes,0);
    queue<int> que;
    visited[1] = 1;
    que.push(1);
    while(!que.empty()){
        int node = que.front();
        que.pop();
        for(auto it: adjList[node]){
            if(!visited[it]){
                visited[it] = 1;
                que.push(it);
            }
        }
        bfs.push_back(node);
    }

    return bfs;
}

int main(){
    vector<vector<int>> adjList = { {},
                                    {2,6},  //1
                                    {1,3,4},//2
                                    {2},    //3
                                    {2,5},  //4
                                    {4,7},  //5
                                    {1,7,8},//6
                                    {5,6},  //7
                                    {6},    //8
                                    };
    int n = 9;

    vector<int> bfsTraversal = bfs(adjList,n);
    cout<<"BFS Traversal: "<<endl;
    for(auto it: bfsTraversal){
        cout<<it<<" ";
    }
}