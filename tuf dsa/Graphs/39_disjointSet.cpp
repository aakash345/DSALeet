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

int main(){
    //Union By Rank
    DisjointSet ds(7);
    ds.unionByRank(1,2);
    ds.unionByRank(2,3);
    ds.unionByRank(4,5);
    ds.unionByRank(6,7);
    ds.unionByRank(5,6);
    if(ds.findParent(1)==ds.findParent(7)){
        cout<<"Same"<<endl;
    }
    else{
        cout<<"Not Same"<<endl;
    }
    ds.unionByRank(3,7);
    if(ds.findParent(1)==ds.findParent(7)){
        cout<<"Same"<<endl;
    }
    else{
        cout<<"Not Same"<<endl;
    }

    //Union by Size
    DisjointSet ds2(7);
    ds2.unionBySize(1,2);
    ds2.unionBySize(2,3);
    ds2.unionBySize(4,5);
    ds2.unionBySize(6,7);
    ds2.unionBySize(5,6);
    if(ds2.findParent(1)==ds2.findParent(7)){
        cout<<"Same"<<endl;
    }
    else{
        cout<<"Not Same"<<endl;
    }
    ds2.unionBySize(3,7);
    if(ds2.findParent(1)==ds2.findParent(7)){
        cout<<"Same"<<endl;
    }
    else{
        cout<<"Not Same"<<endl;
    }
}