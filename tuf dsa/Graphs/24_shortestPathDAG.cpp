//Shortest Path in directed Acyclic Graph
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<set>
#include<algorithm>
#include<string>

using namespace std;

void topoSortDFS(int node, vector<vector<pair<int,int>>>& adjList, vector<int>& visited, stack<int>& st){
    visited[node] = 1;
    for(auto it: adjList[node]){
        int nextNode = it.first;
        if(!visited[nextNode]){
            topoSortDFS(nextNode,adjList,visited,st);
        }
    }
    st.push(node);
}

vector<int> shortestPathDAG(vector<vector<int>> edges, int V){
    int source = 6;
    vector<vector<pair<int,int>>> adjList(V);
    int n = adjList.size();
    //Creating Adjacency List with Weights
    for(int i=0;i<edges.size();i++){
        int u = edges[i][0];
        int v = edges[i][1];
        int wt = edges[i][2];
        adjList[u].push_back({v,wt});
    }

    //Topological Sort: DFS O(N+E)
    vector<int> visited(n,0);
    stack<int> st;
    for(int i=0;i<n;i++){
        if(!visited[i]){
            topoSortDFS(i,adjList,visited,st);
        }
    }

    //Bring source node at top
    while(st.top()!=source){
        st.pop();
    }

    //Create a distance array and take nodes out of stack & relax its edges
    vector<int> dist(V,1e9);
    dist[source] = 0;
    //O(N+E)
    while(!st.empty()){
        int node = st.top();
        st.pop();

        //relax edges only if current node is reachable (from src) i.e not infinity
        if(dist[node]!=1e9){
            for(auto it: adjList[node]){
                int v = it.first;
                int wt = it.second;
                if(dist[node]+wt<dist[v]){
                    dist[v] = dist[node] + wt;
                }
            }
        }
    }

    //GFG expects to have distance -1 not 1e9 if not reachable from src
    for(int i=0;i<V;i++){
        if(dist[i]==1e9){
            dist[i] = -1;
        }
    }

    return dist;
}

int main(){
    vector<vector<int>> edges = {{0,1,2},{1,3,1},{2,3,3},{4,0,3},{4,2,1},{5,4,1},{6,4,2},{6,5,3}};
    int vertices = 7;
    vector<int> res = shortestPathDAG(edges,vertices);
    for(auto it: res){
        cout<<it<<" ";
    }
}