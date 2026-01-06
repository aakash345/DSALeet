//Topological Sort
#include<iostream>
#include<vector>
#include<queue>
#include<set>
#include<stack>

using namespace std;

void dfs(int node, vector<vector<int>>& adjList, vector<int>& visited, stack<int>& st){
    visited[node] = 1;
    for(auto it: adjList[node]){
        if(!visited[it]){
            dfs(it,adjList,visited,st);
        }
    }
    st.push(node);
}

vector<int> topoSort(vector<vector<int>>& adjList){
    int n = adjList.size();
    vector<int> visited(n,0);
    stack<int> st;
    for(int i=0;i<n;i++){
        if(!visited[i]){
            dfs(i,adjList,visited,st);
        }
    }
    vector<int> res;
    while(!st.empty()){
        res.push_back(st.top());
        st.pop();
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