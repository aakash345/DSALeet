//Prims Algorithm
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_set>
#include<algorithm>
#include<climits>
#include<string>

using namespace std;


//if question just asks sum, then we can store only wt and node in priority queue and remove mstList
vector<pair<int,int>> primsMST(vector<vector<vector<int>>>& adjList){
    int n = adjList.size();
    vector<pair<int,int>> mstList;

    //{wt,node,parent}
    priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> pq;
    pq.push({0,{0,-1}});

    vector<int> visited(n,0);
    int sum = 0;
    // O(E)
    while(!pq.empty()){
        //O(log E)
        int wt = pq.top().first;
        int node = pq.top().second.first;
        int parent = pq.top().second.second;
        pq.pop();

        if(!visited[node]){
            visited[node] = 1;  //marking visited here
            if(parent!=-1){     //we will not push for 1st element, whose parent is -1
                mstList.push_back({parent,node});
                sum+= wt;
            }
            // O(E log E)
            for(auto it: adjList[node]){
                int nextNode = it[0];
                int edWt = it[1];
                if(!visited[nextNode]){ //check if next node is not visited
                    pq.push({edWt,{nextNode,node}});
                }
            }
        }
    }
    cout<<"MST Sum: "<<sum<<endl;
    return mstList;
}

int main(){
    vector<vector<vector<int>>> adjList = {
                                    {{1,2},{2,1}},
                                    {{0,2},{2,1}},
                                    {{0,1},{1,1},{3,2},{4,2}},
                                    {{2,2},{4,1}},
                                    {{2,2},{3,1}}
                                };
    vector<pair<int,int>> res = primsMST(adjList);
    for(auto it: res){
        cout<<it.first<<" "<<it.second<<endl;
    }
}