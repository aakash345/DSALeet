//Strongly connected components
//Kosaraju Algorithm

#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_map>
#include<algorithm>
#include<climits>
#include<string>

using namespace std;

void dfsFinishTime(int node, vector<vector<int>> adjList, vector<int>& visited, stack<int>& st){
    visited[node] = 1;
    for(auto it: adjList[node]){
        if(!visited[it]){
            dfsFinishTime(it, adjList, visited, st);
        }
    }
    st.push(node);
}

void dfs(int node, vector<vector<int>> adjList, vector<int>& visited, vector<int>& temp){
    visited[node] = 1;
    for(auto it: adjList[node]){
        if(!visited[it]){
            temp.push_back(it);
            dfs(it, adjList, visited, temp);
        }
    }
}

vector<vector<int>> kosarajuSCC(vector<vector<int>>& adjList, int n){
    stack<int> st;
    vector<int> visited(n,0);
    //Step 1: sort based on finishing time, longest at top of stack
    for(int i=0; i<n; i++){ //toposort
        if(!visited[i]){
            dfsFinishTime(i,adjList,visited,st);
        }
    }
    //Step 2: Reverse the graph
    vector<vector<int>> adjListReversed(n);
    for(int i=0; i<n; i++){
        visited[i] = 0; //mark all nodes unvisited
        for(auto it: adjList[i]){
            adjListReversed[it].push_back(i);
        }
    }
    //Step 3: perform dfs again from top of stack
    int noOfSCC = 0;
    vector<vector<int>> res;
    while(!st.empty()){
        int node = st.top();
        st.pop();
        if(!visited[node]){
            noOfSCC++;
            vector<int> temp;
            temp.push_back(node);
            dfs(node,adjListReversed,visited,temp);
            res.push_back(temp);
        }
    }
    return res;
}

int main(){
    int n = 5;
    vector<vector<int>> edges = {
                                    {1, 0}, {0, 2},
                                    {2, 1}, {0, 3},
                                    {3, 4}
                                };
    vector<vector<int>> adjList(n);
    for(auto it: edges){
        int u = it[0];
        int v = it[1];
        adjList[u].push_back(v);
    }
    vector<vector<int>> res = kosarajuSCC(edges,n);
    for(auto it: res){
        for(auto it2: it){
            cout<<it2<<" ";
        }
        cout<<endl;
    }
}