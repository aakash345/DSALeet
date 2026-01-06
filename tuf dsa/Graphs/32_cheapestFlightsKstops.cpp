//Find cheapest flights within k stops
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_set>
#include<algorithm>
#include<climits>
#include<string>

using namespace std;

int cheapestFlight(vector<vector<int>>& flights, int src, int dest, int k, int n){
    vector<vector<pair<int,int>>> adjList(n);
    for(auto it: flights){
        int u = it[0];
        int v = it[1];
        int cost = it[2];
        adjList[u].push_back({v,cost});
    }

    vector<int> dist(n,INT_MAX);
    dist[src] = 0;
    queue<pair<int,pair<int,int>>> que; //(stops,node,cost)
    que.push({0,{src,0}});

    while(!que.empty()){
        auto it = que.front();
        que.pop();
        int stops = it.first;
        int node = it.second.first;
        int cost = it.second.second;
        if(stops>k){    //don't explore path which are taking more than k stops, skip them
            continue;
        }
        for(auto it: adjList[node]){
            int stopNode = it.first;
            int weightCost = it.second;
            int newCost = cost+weightCost;
            if(newCost<dist[stopNode]){
                dist[stopNode] = newCost;
                que.push({stops+1, {stopNode, newCost}});

            }
        }
    }
    //when que is empty, we may or may not reached dest in k stops
    if(dist[dest]==INT_MAX){
        return -1;
    }
    return dist[dest];
}

int main(){
    vector<vector<int>> flights = {
                                    {0,1,100},
                                    {1,2,100},
                                    {2,0,100},
                                    {1,3,600},
                                    {2,3,200}
                                };
    int src = 0;
    int dest = 3;
    int k = 1;
    int n = 4;
    cout<<"Cheapest cost of flight to reach destination within k stops: "<<cheapestFlight(flights,src,dest,k,n)<<endl;
}