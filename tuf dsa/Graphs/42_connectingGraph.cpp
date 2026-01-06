//Number of operations to make graph connected

#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_set>
#include<algorithm>
#include<climits>
#include<string>

using namespace std;

class DisjointSet{
    public:
        vector<int> size;
        vector<int> parent;

        DisjointSet(int n){
            size.resize(n+1,1);
            parent.resize(n+1);
            for(int i=0; i<=n; i++){
                parent[i] = i;
            }
        }

        int findParent(int node){
            if(parent[node]==node){
                return node;
            }
            parent[node] = findParent(parent[node]);
            return parent[node];
        }

        void unionBySize(int u, int v){
            int ultimatePar_u = findParent(u);
            int ultimatePar_v = findParent(v);
            if(ultimatePar_u==ultimatePar_v){
                return;
            }
            if(size[ultimatePar_u]<size[ultimatePar_v]){
                parent[ultimatePar_u] = ultimatePar_v;
                size[ultimatePar_v] += size[ultimatePar_u];
            }
            else{
                parent[ultimatePar_v] = ultimatePar_u;
                size[ultimatePar_u]+= size[ultimatePar_v];
            }
        }

};

int connectGraph(vector<vector<int>>& edges, int n){
    DisjointSet ds(n);
    int extraEdges = 0;
    for(auto it: edges){
        int u = it[0];
        int v = it[1];
        if(ds.findParent(u)==ds.findParent(v)){
            extraEdges++;
        }
        else{
            ds.unionBySize(u,v);
        }
    }
    int noOfComponents = 0;
    for(int i=0;i<n;i++){
        if(ds.parent[i]==i){
            noOfComponents++;
        }
    }
    if(extraEdges>=noOfComponents-1){
        return noOfComponents-1;
    }
    return -1;
}

int main(){
    vector<vector<int>> edges = {{0,1},{0,2},{1,2}};
    int nodes = 4;
    cout<<"No of operations to make graph connected: "<<connectGraph(edges,nodes)<<endl;
}