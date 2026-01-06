//Print Shortest Path
#include<iostream>
#include<vector>
#include<set>
#include<queue>
#include<climits>
#include<unordered_set>
#include<algorithm>
#include<string>

using namespace std;

vector<int> dijkstraPQ(vector<vector<int>>& edges, int n){
    vector<vector<pair<int,int>>> adjList(n+1);
    for(auto it: edges){
        adjList[it[0]].push_back({it[1],it[2]});
        adjList[it[1]].push_back({it[0],it[2]});
    }

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;    //<distance,node>
    vector<int> parent(n+1);
    for(int i=1;i<=n;i++){  //initially all are themself parent
        parent[i] = i;
    }
    vector<int> dist(n+1,INT_MAX);
    dist[1] = 0;
    pq.push({0,1});
    while(!pq.empty()){
        int node = pq.top().second;
        int distance = pq.top().first;
        pq.pop();
        for(auto it: adjList[node]){
            int adjNode = it.first;
            int edgeWeight = it.second;
            int distToReachNode = distance + edgeWeight;
            if(distToReachNode < dist[adjNode]){
                dist[adjNode] = distToReachNode;
                pq.push({distToReachNode, adjNode});
                parent[adjNode] = node; //storing its parent
            }
        }
    }
    if(dist[n]==INT_MAX){   //if no path found from 1 to n
        return {-1};
    }
    vector<int> res;
    int node = n;
    while(parent[node]!=node){  //until it itself is a parentNode, means source
        res.push_back(node);
        node = parent[node];
    }
    res.push_back(1);   //add source
    reverse(res.begin(),res.end());
    return res;
}

int main(){
    vector<vector<int>> edges = {{1, 2, 2}, {2, 5, 5}, {2, 3, 4}, {1, 4, 1}, {4, 3, 3}, {3, 5, 1}};
    int n = 5;
    vector<int> res = dijkstraPQ(edges,n);
    for(auto it: res){
        cout<<it<<" ";
    }
}