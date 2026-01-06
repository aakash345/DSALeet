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

bool comparator(vector<int> &a,vector<int> &b){
   return a[2] < b[2];
}

vector<pair<int,int>> kruskalMST(int V, vector<vector<int>>& edges){
    //O(E Log M)
    sort(edges.begin(), edges.end(),comparator);    //sort based on weights
    vector<pair<int,int>> res;
    DisjointSet ds(V);
    int mstWt = 0;
    //O(E x 4 x alpha x 2)
    for(auto it: edges){
        int u = it[0];
        int v = it[1];
        int wt = it[2];
        if(ds.findParent(u)!=ds.findParent(v)){
            res.push_back({u,v});
            mstWt+= wt;
            ds.unionBySize(u,v);
        }
    }
    cout<<"Weight of MST: "<<mstWt<<endl;
    return res;
}

int main(){
     vector<vector<int>> edges = {
                                    {{0, 1, 10}, {1, 3, 15}, {2, 3, 4}, {2, 0, 6}, {0, 3, 5}}   //u,v,w
                                };
    vector<pair<int,int>> res = kruskalMST(4,edges);
    for(auto it: res){
        cout<<it.first<<" "<<it.second<<endl;
    }
}