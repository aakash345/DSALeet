//Bellman Ford
//Shortest path which works for Negative edges too
//Helps to detect -ve cycle too
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_set>
#include<algorithm>
#include<climits>
#include<string>

using namespace std;

vector<int> bellmanFord(vector<vector<int>>& edges, int n, int src){
    vector<int> dist(n,INT_MAX);
    dist[src] = 0;
    for(int i=0; i<=n-1; i++){
        for(auto it: edges){
            int u = it[0];
            int v = it[1];
            int wt = it[2];
            if(dist[u]!=INT_MAX && dist[u]+wt<dist[v]){
                dist[v] = dist[u] + wt;
            }
        }
    }
    //Nth iteration to detect cycle
    for(auto it: edges){
        int u = it[0];
        int v = it[1];
        int wt = it[2];
        if(dist[u]!=INT_MAX && dist[u]+wt<dist[v]){ //there is cycle, value still reduces
            return {-1};
        }
    }
    return dist;
}

int main(){
    vector<vector<int>> edges = {
                                    {3,2,6},
                                    {5,3,1},
                                    {0,1,5},
                                    {1,5,-3},
                                    {1,2,-2},
                                    {3,4,-2},
                                    {2,4,3}
                                };

    int src = 0;
    int n = 6;
    vector<int> res = bellmanFord(edges,n,src);
    cout<<"Shortest path from src to all other nodes: "<<endl;
    for(auto it: res){
        cout<<it<<" ";
    }
}