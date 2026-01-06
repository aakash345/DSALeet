//Check if a graph is bipartite or not
//DFS Approach
#include<iostream>
#include<vector>
#include<queue>
#include<set>

using namespace std;

bool dfsBiparititeComponent(int node, int nodeColor, vector<vector<int>>& adjList, vector<int>& colored){
    colored[node] = nodeColor;
    int oppositeColor = !nodeColor;

    for(auto it: adjList[node]){
        if(colored[it]==-1){
            if(!dfsBiparititeComponent(it,oppositeColor,adjList,colored)){
                return false;
            }
        }
        else if(colored[it]==nodeColor){
            return false;
        }
    }
    return true;
}

bool checkBipartite(vector<vector<int>>& adjList){
    int n = adjList.size();
    vector<int> colored(n,-1);

    for(int i=0;i<n;i++){   //for all components
        if(colored[i]==-1){
            if(!dfsBiparititeComponent(i,0,adjList,colored)){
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