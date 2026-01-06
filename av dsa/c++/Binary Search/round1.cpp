#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;

vector<int> isReachableLength(vector<vector<int>> edges, vector<int> closingTime, int n){
    vector<int> visited(n, 0);
    vector<vector<pair<int, int>>> graph(n);
    for(auto it: edges){
        int src = it[0]; //0
        int dest = it[1];   //1
        int length = it[2]; //2
        graph[src].push_back({dest, length});
        graph[dest].push_back({src, length});
    }

    queue<int> que;
    que.push(0);
    vector<int> output(n);
    output[0] = 0;
    visited[0] = 1;
    int timestamp = 0;
    while(!que.empty()){ //que: 1, 2
        int size = que.size();
        int warehouse = que.front(); //0
        que.pop();
        timestamp+=1;
        for(auto it: graph[warehouse]){ //it 0: {1,2} {2,4}  {dest, length}

            cout<<it.first<<endl;
            if(!visited[it.first]){  //0:1, 1:1, 2:1
                visited[it.first] = 1;
                if(closingTime[it.first]>timestamp){  //3>1, 5>1
                    output[it.first] = it.second; //[0, 2, 4]
                    que.push(it.first);
                } else{
                    cout<<it.first<<endl;
                    output[it.first] = -1;
                }

            } else{
                if(closingTime[it.first]>timestamp){
                    output[it.first] = min(output[it.first], it.second);
                    que.push(it.first);
                } else{
                    output[it.first] = -1;
                }
            }
        }
    }

    for(auto it: output){
        cout<<it<<" ";
    }
    return output;
}

int main(){
    int n = 3;
    vector<vector<int>> edges = {{0,1,2},{1,2,1},{0,2,4}};
    vector<int> closingTime = {1,3,5};
    vector<int> res = isReachableLength(edges, closingTime, n);
}