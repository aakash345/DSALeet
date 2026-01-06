//Minimum Number of Multiplications to reach end
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_set>
#include<algorithm>
#include<climits>
#include<string>

using namespace std;

int minMultiplyToReachEnd(vector<int>& arr, int start, int end){
    int mod = 1e5;
    vector<int> dist(1e5,INT_MAX);
    dist[start] = 0;

    queue<pair<int,int>> que; //{steps,node}
    que.push({0,start});

    while(!que.empty()){
        int steps = que.front().first;
        int node = que.front().second;
        que.pop();
        for(auto it: arr){
            int reachedNode = (node*it)%mod;
            if(steps+1<dist[reachedNode]){
                if(reachedNode==end){
                    return steps+1;
                }
                dist[reachedNode] = steps+1;
                que.push({steps+1,reachedNode});
            }
        }
    }
    return -1;
}

int main(){
    int start = 7;
    int end = 66175;
    vector<int> arr = {3,4,65};
    cout<<"Minimum steps to reach end: "<<minMultiplyToReachEnd(arr,start,end)<<endl;
}