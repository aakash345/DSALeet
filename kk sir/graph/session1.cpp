//BFS
//https://ideone.com/hivQVp

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<queue>

using namespace std;

int main(){
    int nodes = 5;
    int edges = 4;
    vector<vector<int>> graph(nodes+1);
    int i = 1;

    while(i<=edges){
        int u, v;
        cout<<"NEXT INPUT: "<<endl;
        cin>>u>>v; //reading the number of edges in the graph
        graph[u].push_back(v);
        graph[v].push_back(u);
        i++;
    }

    int source = 1;
    queue<int> q;
    q.push(source);
    vector<int> visited(nodes,0);

    visited[source] = 1;
    vector<int> distanceOrLevel(nodes,0);
    distanceOrLevel[source] = 0;

    while(!q.empty()){
        int removed = q.front();
        cout<<"Source: "<<source<<" Destination: "<<removed<<" Distance: "<<distanceOrLevel[removed]<<endl;
        q.pop();
        for(auto nextNode: graph[removed]){
            if(visited[nextNode]==0){
                q.push(nextNode);
                visited[nextNode] = 1;
                distanceOrLevel[nextNode] = distanceOrLevel[removed]+1;
            }
        }
    }
}


//10 8
// 1 2
// 1 3
// 1 4
// 1 5
// 3 6
// 4 6
// 6 9
// 2 10