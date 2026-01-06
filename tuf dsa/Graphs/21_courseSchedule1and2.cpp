//Course Schedule 1 and 2
//Pre requisite Tasks
//Detect Cycle in directed graph using BFS (Topological Sort: Kahn's Algorithm)
#include<iostream>
#include<vector>
#include<queue>
#include<set>
#include<stack>

using namespace std;

vector<int> canFinishAllTask(vector<vector<int>>& preRequisites, int numOfCourses){
    vector<vector<int>> adjList(numOfCourses);
    for(auto it: preRequisites){
        int u = it[1];
        int v = it[0];
        adjList[u].push_back(v);
    }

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

    if(res.size()==n){
        return res;
    }
    return {};
}

int main(){
    vector<vector<int>> preRequisites = {{1,0},{2,0},{3,1},{3,2}}; //{task, prerequisite task}
    int numOfCourses = 4;

    cout<<"Course Schedule - 2: Can we perform all tasks"<<endl;
    vector<int> res = canFinishAllTask(preRequisites,numOfCourses);
    for(auto it: res){
        cout<<it<<" ";
    }
}