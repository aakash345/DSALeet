//PS: Given a graph of n nodes and m edges ; undirected unweighted ; each node value is also given as 0 or 5 ;
// Source node is 1 number node .

// Your task is to find for each node ‘i’ ; find the NUMBER of the shortest path  from node-1  + having maximum number of 5 possible in the path


//NOT WORKING


#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<queue>

using namespace std;

int main(){
    int nodes = 6;
    int edges = 6;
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
    vector<int> visited(nodes+1,0);
    vector<int> ways(nodes+1, 0);
    vector<int> values = {-1,0,5,5,5,5,0};
    vector<int> max_fives(nodes+1);
    vector<int> distanceOrLevel(nodes+1,0);

    visited[source] = 1;
    distanceOrLevel[source] = 0;

    if(values[source]==5){
        max_fives[source] = 1;
        ways[source] = 1;
    }

    while(!q.empty()){
        int removed = q.front();
        q.pop();
        for(auto nextNode: graph[removed]){
            if(values[nextNode]==5){
                max_fives[nextNode] = 1;

            }
            int new_five_count = max_fives[removed] + max_fives[nextNode];
            if(visited[nextNode]==0){
                q.push(nextNode);
                visited[nextNode] = 1;
                ways[nextNode] = ways[removed];
                distanceOrLevel[nextNode] = distanceOrLevel[removed]+1;
                max_fives[nextNode] = new_five_count;
            } else{
                if(distanceOrLevel[removed]+1==distanceOrLevel[nextNode]){
                    if (new_five_count > max_fives[nextNode]) {
                        max_fives[nextNode] = new_five_count;   // Maximize the count of 5's
                        ways[nextNode] = ways[removed];        // Reset the ways count
                    }
                    else if (new_five_count == max_fives[nextNode]) {
                        ways[nextNode] += ways[removed];  // Add to the ways count
                    }
                }
            }
        }
    }
    for(auto it: ways){
        cout<<it<<endl;
    }
}