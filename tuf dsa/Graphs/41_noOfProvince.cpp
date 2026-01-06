//same as question 4
//Different approach : Disjoint Set DS
//Kruskal's Algorithm to find MST
//Disjoint set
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
    vector<int> parent;
    vector<int> rank;
    vector<int> size;

    public:
        DisjointSet(int n){
            rank.resize(n+1,0); //n+1: works for 1 based indexing too
            size.resize(n+1,1); //n+1: works for 1 based indexing too
            parent.resize(n+1);
            for(int i=0;i<=n;i++){
                parent[i] = i;
            }
        }

        int findParent(int node){
            if(node==parent[node]){
                return node;
            }
            parent[node] = findParent(parent[node]); //path compression by recursion
            return parent[node];
        }

        void unionByRank(int u, int v){
            int ultimateParent_u = findParent(u);
            int ultimateParent_v = findParent(v);
            if(ultimateParent_u==ultimateParent_v){ //if both parent are same, no change
                return;
            }
            if(rank[ultimateParent_u] < rank[ultimateParent_v]){    //connect u to v
               parent[ultimateParent_u] = ultimateParent_v;
            }
            else if(rank[ultimateParent_u] > rank[ultimateParent_v]){   //connect v to u
                parent[ultimateParent_v] = ultimateParent_u;
            }
            else{   //both rank are equal
                parent[ultimateParent_v] = ultimateParent_u;
                rank[ultimateParent_u]++;
            }
        }

        void unionBySize(int u, int v){
            int ultimateParent_u = findParent(u);
            int ultimateParent_v = findParent(v);
            if(ultimateParent_u==ultimateParent_v){ //if both parent are same, no change
                return;
            }
            if(size[ultimateParent_u] < size[ultimateParent_v]){    //connect u to v
                parent[ultimateParent_u] = ultimateParent_v;
                size[ultimateParent_v] += size[ultimateParent_u];
            }
            else{   //if (size pu > size pv) or both size are equal
                parent[ultimateParent_v] = ultimateParent_u;
                size[ultimateParent_u] += size[ultimateParent_v];
            }
        }
};

int countProvinces(vector<vector<int>> adjMatrix){
    int n = adjMatrix.size();
    int cnt = 0;
    DisjointSet ds(n);
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(adjMatrix[i][j]==1){
                if(ds.findParent(i)!=ds.findParent(j)){
                    ds.unionBySize(i,j);
                }
            }
        }
    }
    for(int i=0;i<n;i++){
        if(ds.findParent(i)==i){
            cnt++;
        }
    }
    return cnt;
}

int main(){
    vector<vector<int>> adjMatrix = {
                                    {1,1,0},{1,1,0},{0,0,1}
                                };
    int n = 3;
    cout<<"No of Provinces: "<<countProvinces(adjMatrix)<<endl;
}