//Accounts Merge / Merge Details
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

vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
    int n = accounts.size();
    DisjointSet ds(n);
    unordered_map<string,int> mp;
    //Step 1: store in hashmap and create disjoint set
    for(int i=0; i<n; i++){
        for(int j=1; j<accounts[i].size(); j++){
            string mail = accounts[i][j];
            if(mp.find(mail)==mp.end()){
                mp[mail] = i;
            }
            else{
                ds.unionBySize(i, mp[mail]);
            }
        }
    }

    //Step 2: merge all the same component mail
    vector<vector<string>> mergedMail(n);
    for(auto it: mp){
        string mail = it.first;
        int ultimate_user = ds.findParent(it.second);
        mergedMail[ultimate_user].push_back(mail);
    }

    //Step 3: user with name at 0 index in  list and all mergedMail in sorted
    vector<vector<string>> res;
    for(int i=0;i<n;i++){
        if(mergedMail[i].size()==0){
            continue;
        }
        string user = accounts[i][0];
        sort(mergedMail[i].begin(),mergedMail[i].end());
        vector<string> temp;
        temp.push_back(user);
        for(auto it: mergedMail[i]){
            temp.push_back(it);
        }
        res.push_back(temp);
    }
    return res;
}

int main(){
    vector<vector<string>> accounts = {
                                        {"John","J1@mail.com","J2@mail.com","J3@mail.com"},
                                        {"John","J4@mail.com"},
                                        {"Raj","r1@mail.com","r2@mail.com"},
                                        {"John","J1@mail.com","J5@mail.com"},
                                        {"Raj","r2@mail.com","r3@mail.com"},
                                        {"Mary","m1@mail.com"}
                                    };
    vector<vector<string>> res = accountsMerge(accounts);
    for(auto it: res){
        for(auto it2: it){
            cout<<it2<<" ";
        }
        cout<<endl;
    }
}