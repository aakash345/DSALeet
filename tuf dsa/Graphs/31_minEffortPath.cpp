//Path with Minimum Effort
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_set>
#include<algorithm>
#include<climits>
#include<string>

using namespace std;

int minimumEffort(vector<vector<int>>& heights){
    int n = heights.size();
    int m = heights[0].size();

    priority_queue<pair<int,pair<int,int>>,
                    vector<pair<int,pair<int,int>>>,
                    greater<pair<int,pair<int,int>>>> pq;   //{diff, {row,col}}

    vector<vector<int>> dist(n,vector<int>(m,INT_MAX));
    dist[0][0] = 0;

    pq.push({0,{0,0}});

    vector<int> drow = {-1,0,1,0};
    vector<int> dcol = {0,1,0,-1};

    while(!pq.empty()){
        int diff = pq.top().first;
        int row = pq.top().second.first;
        int col = pq.top().second.second;
        pq.pop();
        if(row==n-1 && col==m-1){
            return dist[row][col];
        }
        for(int i=0;i<4;i++){
            for(int j=0;j<4;j++){
                int nrow = row + drow[i];
                int ncol = col + dcol[i];
                if(nrow>=0 && nrow<=n-1 && ncol>=0 && ncol<=m-1){
                    int newEffort = max(abs(heights[row][col]-heights[nrow][ncol]), diff);
                    if(newEffort<dist[nrow][ncol]){
                        dist[nrow][ncol] = newEffort;
                        pq.push({newEffort, {nrow,ncol}});
                    }
                }
            }
        }
    }
    return 0;
}

int main(){
    vector<vector<int>> heights = {
                                    {1,2,2},
                                    {3,8,2},
                                    {5,3,5}
                                };
    cout<<"Minimum effort required to reach bottom right height: "<<minimumEffort(heights)<<endl;
}