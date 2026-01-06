//Making large island
//Maximum connected group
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

int maxConnectedGroup(vector<vector<int>>& grid){
    int n = grid.size();
    DisjointSet ds(n*n);
    int mxVal = 0;

    vector<int> drow = {-1,0,1,0};
    vector<int> dcol = {0,1,0,-1};
    //Step 1: connect existing component in Disjoint set
    for(int row=0; row<n; row++){
        for(int col=0; col<n; col++){
            if(grid[row][col]==0){
                continue;
            }
            int node = row*n+ col;
            for(int k=0;k<4;k++){//check neighbour node
                int nrow = row + drow[k];
                int ncol = col + dcol[k];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<n && grid[nrow][ncol]==1){
                    int adjNode = nrow*n + ncol;
                    ds.unionBySize(node,adjNode);
                }
            }
        }
    }
    //Step 2: Try converting 0 to 1
    for(int row=0;row<n;row++){
        for(int col=0;col<n;col++){
            if(grid[row][col]==1){
                continue;
            }
            int node = row*n+ col;
            set<int> adjNodes_ultimateParent;   //Edge case 1
            for(int k=0;k<4;k++){//check neighbour node
                int nrow = row + drow[k];
                int ncol = col + dcol[k];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<n && grid[nrow][ncol]==1){
                    int adjNode = nrow*n + ncol;
                    adjNodes_ultimateParent.insert(ds.findParent(adjNode));
                }
            }
            int totalSize = 0;
            for(auto it: adjNodes_ultimateParent){
                totalSize+= ds.size[it];
            }
            mxVal = max(mxVal, totalSize+1);
        }
    }
    //Edge case 2
    for(int i=0; i<n*n; i++){
        mxVal = max(mxVal, ds.size[ds.findParent(i)]);
    }
    return mxVal;
}

int main(){
    vector<vector<int>> grid = {
                                {1, 0, 1},
                                {1, 0, 1},
                                {1, 0, 1}
                            };
    cout<<"Maximum connected group: "<<maxConnectedGroup(grid)<<endl;
}