//Dijkstra Algorithm
#include<iostream>
#include<vector>
#include<set>
#include<queue>
#include<climits>
#include<unordered_set>
#include<algorithm>
#include<string>

using namespace std;

vector<int> dijkstraPQ(vector<vector<vector<int>>>& adj, int src){
    int n = adj.size();
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;    //<distance,node>
    vector<int> dist(n,INT_MAX);
    dist[src] = 0;
    pq.push({0,src});
    while(!pq.empty()){
        int node = pq.top().second;
        int distance = pq.top().first;
        pq.pop();
        for(auto it: adj[node]){
            int adjNode = it[0];
            int edgeWeight = it[1];
            int distToReachNode = distance + edgeWeight;
            if(distToReachNode < dist[adjNode]){
                dist[adjNode] = distToReachNode;
                pq.push({distToReachNode, adjNode});
            }
        }
    }
    return dist;
}

vector<int> dijkstraSet(vector<vector<vector<int>>>& adj, int src){
    int n = adj.size();
    set<pair<int,int>> st;    //<distance,node>
    vector<int> dist(n,INT_MAX);
    dist[src] = 0;
    st.insert({0,src});
    while(!st.empty()){
        auto it = *(st.begin());    //to get first element in set
        int node = it.second;
        int distance = it.first;
        st.erase(it);
        for(auto it: adj[node]){
            int adjNode = it[0];
            int edgeWeight = it[1];
            int distToReachNode = distance + edgeWeight;
            if(distToReachNode < dist[adjNode]){    //someone visited before which has more distance
                if(dist[adjNode]!=INT_MAX){
                    st.erase({dist[adjNode],adjNode});  //remove that element from set waiting to be explored
                }
                dist[adjNode] = distToReachNode;
                st.insert({distToReachNode, adjNode});
            }
        }
    }
    return dist;
}

int main(){
    vector<vector<vector<int>>> adj = {
                                {{1,4},{2,4}},
                                {{0,4},{2,2}},
                                {{0,4},{1,2},{3,3},{4,1},{5,6}},
                                {{2,3},{5,2}},
                                {{2,1},{5,3}},
                                {{2,6},{3,2},{4,3}}
                            };
    int src = 0;
    vector<int> res = dijkstraPQ(adj,src);
    for(auto it: res){
        cout<<it<<" ";
    }
    cout<<endl;
    //Approach 2
    res = dijkstraSet(adj,src);
    for(auto it: res){
        cout<<it<<" ";
    }
}