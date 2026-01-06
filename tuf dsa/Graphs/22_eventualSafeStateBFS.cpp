//Eventual Safe States
//Return Safe Nodes in sorted order
//BFS (Topological Sort Approach)
#include<iostream>
#include<vector>
#include<queue>
#include<set>
#include<algorithm>

using namespace std;

vector<int> eventualSafeStatesBFS(vector<vector<int>>& adjList){
    int n = adjList.size();
    vector<vector<int>> revAdjList(n);
    vector<int> indegree(n,0);
    //Reverse all edges
    for(int i=0;i<n;i++){
        for(auto it: adjList[i]){
            revAdjList[it].push_back(i);
            indegree[i]++;
        }
    }
    queue<int> que;
    vector<int> res;
    //Topological Sort: BFS
    for(int i=0;i<n;i++){
        if(indegree[i]==0){
            que.push(i);
        }
    }
    while(!que.empty()){
        int node = que.front();
        que.pop();
        res.push_back(node);
        for(auto it: revAdjList[node]){
            indegree[it]--;
            if(indegree[it]==0){
                que.push(it);
            }
        }
    }
    sort(res.begin(),res.end());
    return res;

}

int main(){
    vector<vector<int>> adjList = { {1},
                                    {2},    //1
                                    {3},  //2
                                    {4,5},    //3
                                    {6},    //4
                                    {6},  //5
                                    {7},    //6
                                    {},    //7
                                    {1,9},    //8
                                    {10},    //9
                                    {8},    //10
                                    {9}    //11
                                    };

    vector<int> res = eventualSafeStatesBFS(adjList);
    cout<<"Safe Nodes are: "<<endl;
    for(auto it: res){
        cout<<it<<" ";
    }
}