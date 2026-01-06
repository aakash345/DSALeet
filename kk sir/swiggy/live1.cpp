// SAMSUNG
// https://docs.google.com/document/d/1B71k7trF2K9c3UAnfIwyD2yKlUAMc6UNx2psMKOkcFM/edit?usp=sharing
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>
#include <cmath>
#include <queue>
#define ll long long int

using namespace std;

//lazy propagation
int main1(){
    vector<int> arr = {3,5,2,3};
    int load = -arr[0];
    int cost = abs(load);
    for(int i=1; i<arr.size(); i++){
        int real_val = arr[i] + load; //real/new value of arr[i]
        load += -real_val;
        cost += abs(real_val);
    }
    cout<<cost<<endl;
    return cost;
}

// tree into linear tree i.e array

//     5
// 1   5   8
//     3

int main(){
    int nodes = 5;
    int edges = nodes-1;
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


    vector<int> weight(nodes+1);
    weight = {0,5,1,5,8,3}; //1-based indexing
    vector<int> load(nodes+1) = {0};
    int cost = 0;

    while(!q.empty()){
        int removed = q.front();
        q.pop();

        //old algo
        int real_val = weight[removed] + load[removed];
        load[removed] = load[removed] - weight[removed];
        cost += abs(real_val);
        //

        for(auto nextNode: graph[removed]){
            if(visited[nextNode]==0){
                q.push(nextNode);
                visited[nextNode] = 1;
                load[nextNode] = load[nextNode] + load[removed];
            }
        }
    }
    cout<<cost<<endl;
}