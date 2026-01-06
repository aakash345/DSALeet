//Check if a graph is bipartite or not
//BFS Approach
#include<iostream>
#include<vector>
#include<queue>
#include<set>

using namespace std;

bool bfsBiparititeComponent(vector<vector<int>>& adjList, vector<int>& colored, queue<int>& que){
    while(!que.empty()){
        int node = que.front();
        que.pop();
        int oppositeColor = !colored[node];
        for(auto it: adjList[node]){
            if(colored[it]==-1){
                que.push(it);
                colored[it] = oppositeColor;
            }
            else if(colored[it]==!oppositeColor){
                return false;
            }
        }
    }
    return true;
}

bool checkBipartite(vector<vector<int>>& adjList){
    int n = adjList.size();
    queue<int> que;
    vector<int> colored(n,-1);

    for(int i=0;i<n;i++){
        if(colored[i]==-1){
            que.push(i);
            colored[i] = 0;
            if(!bfsBiparititeComponent(adjList,colored,que)){
                return false;
            }
        }
    }
    return true;
}

int main(){
    vector<vector<int>> adjList = { {1},
                                    {0,2,3},    //1
                                    {1,5},  //2
                                    {1,4},    //3
                                    {3,5},    //4
                                    {2,4,6},  //5
                                    {5,7},    //6
                                    {6},    //7
                                    };
    // vector<vector<int>> adjList = { {1},
    //                                 {0,2},    //1
    //                                 {1,3},  //2
    //                                 {2,5},    //3
    //                                 {2,6},    //4
    //                                 {3,7},  //5
    //                                 {4,7},    //6
    //                                 {5,6},    //7
    //                                 };
    cout<<"Is Graph Bipartite: "<<checkBipartite(adjList)<<endl;
}