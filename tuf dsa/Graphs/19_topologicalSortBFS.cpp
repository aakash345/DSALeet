//Kahn's Algorithm
#include<iostream>
#include<vector>
#include<queue>
#include<set>
#include<stack>

using namespace std;

vector<int> topoSort(vector<vector<int>>& adjList){
    int n = adjList.size();
    vector<int> visited(n,0);
    queue<int> que;
    vector<int> indegree(n,0);
    for(int i=0; i<n; i++){
        for(auto it: adjList[i]){
            indegree[it]++;
        }
    }
    for(int i=0; i<n; i++){
        if(indegree[i]==0){
            que.push(i);
        }
    }
    vector<int> res;
    //BFS
    while(!que.empty()){
        int node = que.front();
        que.pop();
        res.push_back(node);
        for(auto it: adjList[node]){
            indegree[it]--;
            if(indegree[it]==0){
                que.push(it);
            }
        }
    }
    return res;
}

int main(){
    vector<vector<int>> adjList = { {},
                                    {},    //1
                                    {3},  //2
                                    {1},    //3
                                    {0,1},    //4
                                    {0,2}
                                };

    vector<int> res = topoSort(adjList);
    cout<<"Safe Nodes are: "<<endl;
    for(auto it: res){
        cout<<it<<" ";
    }
}