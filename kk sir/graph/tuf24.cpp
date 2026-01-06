//Pre task
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<queue>
#include<set>
#include<stack>

using namespace std;

bool checkTopo(int n, vector<vector<int>>edges){
    vector<vector<int>> adj(n+1);
    for(auto i : edges) {
        int u = i[0], v = i[1];
        adj[u].push_back(v);
    }

    vector<int> inDegree(n,0);
    for(int i=0; i<n; i++){
        for(auto it: adj[i]){
            inDegree[it]++;
        }
    }

    queue<int> que;
    vector<int> topo;
    for(int i=0; i<n; i++){
        if(inDegree[i]==0){
            que.push(i);    //all nodes with 0 indegree will come first, they are independent
        }
    }

    while(!que.empty()){
        int node = que.front();
        que.pop();
        topo.push_back(node);

        for(auto it: adj[node]){
            inDegree[it]--;
            if(inDegree[it]==0){
                que.push(it);
            }
        }
    }
    if(topo.size()==n){
        return true;
    }
    return false;


}

int main(){
    vector<vector<int>> edges = {{1, 0}, {2, 1}, {3, 2}};
    int n = 4, P=3;
    checkTopo(n, edges);
}