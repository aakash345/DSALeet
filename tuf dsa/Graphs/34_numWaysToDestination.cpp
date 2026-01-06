//Number of ways to arrive at destination
// (shortest ways)

#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_set>
#include<algorithm>
#include<climits>
#include<string>

using namespace std;

//TC: O(E log V)
int noWaysArriveDestination(vector<vector<int>>& roads, int n){
    vector<vector<pair<int,int>>> adjList(n);
    for(auto it: roads){
        int u = it[0];
        int v = it[1];
        int time = it[2];
        adjList[u].push_back({v,time});
        adjList[v].push_back({u,time});
    }

    vector<int> dist(n,INT_MAX);
    vector<int> ways(n,0);

    dist[0] = 0;    //distance to reach itself
    ways[0] = 1;    //only 1 way to reach 0

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq; //(time/dist,node)
    pq.push({0,0});

    int mod = (int) 1e9+7;

    while(!pq.empty()){
        int distance = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        for(auto it: adjList[node]){
            int nextNode = it.first;
            int distanceToReachNext = it.second;
            //this is the first time we are reaching with shorter distance
            if(distance + distanceToReachNext < dist[nextNode]){
                dist[nextNode] = distance+distanceToReachNext;
                ways[nextNode] = ways[node];
                pq.push({distance+distanceToReachNext,nextNode});
            }
            //there was other ways to reach nextNode with same shorter distance, then update ways by adding both
            else if(distance+distanceToReachNext==dist[nextNode]){
                ways[nextNode] = (ways[nextNode] + ways[node])%mod;
            }
        }
    }
    return ways[n-1]%mod;
}

int main(){
    vector<vector<int>> roads = {
                                    {0,6,7},
                                    {0,1,2},
                                    {1,2,3},
                                    {1,3,3},
                                    {6,3,3},
                                    {3,5,1},
                                    {6,5,1},
                                    {2,5,1},
                                    {0,4,5},
                                    {4,6,2},
                                };
    int n = 7;
    int src = 0;
    int dest = n-1;
    cout<<"Number of shortest ways to arrive at destination: "<<noWaysArriveDestination(roads,n)<<endl;
}