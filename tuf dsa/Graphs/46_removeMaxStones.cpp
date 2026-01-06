//Max Stones Removal
#include<iostream>
#include<vector>
#include<queue>
#include<set>
#include<unordered_map>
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

int removeMaxStones(vector<vector<int>>& stones, int numOfStones){
    //we need to find size of row & col, so that we create Disjoint set based on row+col (total nodes)
    int maxRow = 0;
    int maxCol = 0;
    for(auto it: stones){
        maxRow = max(maxRow, it[0]);
        maxCol = max(maxCol, it[1]);
    }
    //Create disjoint set & connect components
    //we will store which nodes have stones in a hashmap, so that at end we can identify unqiue ultimate parent
    DisjointSet ds(maxRow+maxCol+1);
    unordered_map<int,int> mp;
    for(auto it: stones){
        int row_node = it[0];
        int col_node = it[1] + maxRow + 1;
        ds.unionBySize(row_node,col_node);
        mp[row_node] = 1;
        mp[col_node] = 1;
    }
    //Find no of connected components i.e node = ultimate parent (only those nodes where stones exist)
    int noOfConnectedComponents = 0;
    for(auto it: mp){
        if(ds.findParent(it.first)==it.first){
            noOfConnectedComponents++;
        }
    }
    return numOfStones-noOfConnectedComponents;
}

int main(){
    vector<vector<int>> stones = {{0,0},{0,2},{1,3},{3,1},{3,2},{4,3}};
    int numOfStones = stones.size();
    cout<<"Maximum stones that can be removed: "<<removeMaxStones(stones,numOfStones)<<endl;
}