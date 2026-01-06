//City with smallest number of neighbours with at most threshold distance
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_set>
#include<algorithm>
#include<climits>
#include<string>

using namespace std;

int smallestNoOfNeigbour(vector<vector<int>>& edges, int n, int threshold){
    vector<vector<int>> cost(n, vector<int>(n,INT_MAX));
    for(auto it: edges){
        int u = it[0];
        int v = it[1];
        int w = it[2];
        cost[u][v] = w;
        cost[v][u] = w;
    }
    for(int i=0; i<n; i++){
        cost[i][i] = 0;
    }

    //floyd warshal
    for(int k=0; k<n; k++){
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(cost[i][k] != INT_MAX && cost[k][j]!= INT_MAX){
                    cost[i][j] = min(cost[i][j], cost[i][k] + cost[k][j]);
                }
            }
        }
    }

    int cntMax = n+1;
    int city = -1;
    for(int i=0; i<n; i++){
        int cnt = 0;
        for(int j=0; j<n; j++){
            if(cost[i][j]<=threshold){
                cnt++;
            }
        }
        if(cnt<=cntMax){
            cntMax = cnt;
            city = i;
        }
    }

    return city;
}

vector<int> dijkstraPQ(vector<vector<int>>& adj, int src){
    int n = adj.size();
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;    //<distance,node>
    vector<int> dist(n,INT_MAX);
    dist[src] = 0;
    pq.push({0,src});
    while(!pq.empty()){
        int node = pq.top().second;
        int distance = pq.top().first;
        pq.pop();
        for(int i=0; i<n; i++){
            int adjNode = i;
            int edgeWeight = adj[node][i];
            int distToReachNode = distance + edgeWeight;
            if(distToReachNode < dist[adjNode]){
                dist[adjNode] = distToReachNode;
                pq.push({distToReachNode, adjNode});
            }
        }
    }
    return dist;
}

int approach2(vector<vector<int>>& edges, int n, int threshold){
    vector<vector<int>> adjList(n, vector<int>(n,INT_MAX));
    for(auto it: edges){
        int u = it[0];
        int v = it[1];
        int w = it[2];
        adjList[u][v] = w;
        adjList[v][u] = w;
    }
    for(int i=0; i<n; i++){
        adjList[i][i] = 0;
    }

    vector<vector<int>> res;
    for(int i=0; i<n; i++){
        res.push_back(dijkstraPQ(adjList,i));
    }
    int cntMax = n+1;
    int city = -1;
    for(int i=0; i<n; i++){
        int cnt = 0;
        for(int j=0; j<n; j++){
            if(res[i][j]<=threshold){
                cnt++;
            }
        }
        if(cnt<=cntMax){
            cntMax = cnt;
            city = i;
        }
    }
    return city;
}

int main(){
    vector<vector<int>> edges = {
                                    {0,1,3},
                                    {1,2,1},
                                    {1,3,4},
                                    {2,3,1},
                                };
    int n = 4;
    int threshold = 4;
    cout<<"City with smallest number of neighbours within threshold distance: "<<smallestNoOfNeigbour(edges,n,threshold)<<endl;
    cout<<"City with smallest number of neighbours within threshold distance: "<<approach2(edges,n,threshold)<<endl;
}