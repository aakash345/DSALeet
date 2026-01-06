//Shortest Path in Undirected Graph with unit weights
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<set>
#include<algorithm>
#include<string>

using namespace std;

vector<int> shortestPathUndirected(vector<vector<int>>& adj, int src) {
    int n = adj.size();
    vector<int> dist(n,1e9);
    dist[src] = 0;

    //BFS
    queue<int> que;
    que.push(src);
    while(!que.empty()){
        int node = que.front();
        que.pop();
        for(auto it: adj[node]){
            //we will only push adjacent node in queue, if new distance is lesser than previous
            if(dist[node]+1<dist[it]){  //greedy
                dist[it] = dist[node]+1;
                que.push(it);
            }
        }
    }
    for(int i=0;i<n;i++){
        if(dist[i]==1e9){
            dist[i] = -1;
        }
    }
    return dist;
}

int main(){
    vector<vector<int>> adj = {
                                {1,3},
                                {0,2,3},
                                {1,6},
                                {0,4},
                                {3,5},
                                {4,6},
                                {2,5,7,8},
                                {6,8},
                                {6,7}
                            };
    int src = 0;
    vector<int> res = shortestPathUndirected(adj,src);
    for(auto it: res){
        cout<<it<<" ";
    }
}