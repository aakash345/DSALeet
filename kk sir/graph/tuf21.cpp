//Topological sort in Directed Acyclic graph
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<queue>
#include<set>
#include<stack>

using namespace std;

void dfs(int src, vector<vector<int>>& adj, vector<int>& visited, stack<int>& st){
    visited[src] = 1;
    for(auto it: adj[src]){
        if(!visited[it]){
            dfs(it, adj, visited, st);
        }
    }
    st.push(src);
}

vector<int> topoSort(int n, vector<vector<int>>adj){
    vector<int> visited(n, 0);
    vector<int> ans;
    stack<int> st;
    for(int i=0; i<n; i++){
        if(!visited[i]){
            dfs(i, adj, visited, st);
        }
    }

    while(!st.empty()){
        ans.push_back(st.top());
        cout<<st.top()<<" ";
        st.pop();
    }

    return ans;

}

int main(){
    vector<vector<int>> edges = {{3, 0}, {1, 0}, {2, 0}};
    int n = 4;
    vector<vector<int>> adj(n+1);
    for(auto i : edges) {
        int u = i[0], v = i[1];
        adj[u].push_back(v);
    }
    topoSort(n, adj);
}