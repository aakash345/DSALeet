//Number of islands after each operation
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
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

vector<int> noOfIslands(vector<vector<int>>& operations, int n, int m){
    vector<vector<int>> visited(n, vector<int>(m,0));
    DisjointSet ds(n*m);
    int cnt = 0;
    vector<int> res;

    vector<int> drow = {-1,0,1,0};
    vector<int> dcol = {0,1,0,-1};

    for(auto it: operations){
        int row = it[0];
        int col = it[1];
        int node = row*m + col;
        if(visited[row][col]){
            res.push_back(cnt);
            continue;
        }
        cnt++;
        visited[row][col] = 1;
        //4 direction check
        for(int i=0;i<4;i++){
            int nrow = row + drow[i];
            int ncol = col + dcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && visited[nrow][ncol]==1){
                int adjNode = nrow*m + ncol;
                if(ds.findParent(node)!=ds.findParent(adjNode)){    //connecting 2 different components into 1
                    cnt--;
                    ds.unionBySize(node,adjNode);
                }
            }
        }
        res.push_back(cnt);
    }
    return res;
}

int main(){
    int n = 4, m = 5;
    vector<vector<int>> operations = {{0,0},{0,0},{1,1},{1,0},{0,1},{0,3},{1,3},{0,4},{3,2},{2,2},{1,2},{0,2}};
    cout<<"No of Islands after each operation: "<<endl;
    vector<int> res = noOfIslands(operations,n,m);
    for(auto it: res){
        cout<<it<<" ";
    }
}