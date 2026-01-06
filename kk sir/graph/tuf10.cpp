
//Rotten tomatoes
// https://leetcode.com/problems/rotting-oranges/
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<queue>

using namespace std;

int orangesRotting(vector<vector<int>>& grid){
    int n = grid.size();
    int m = grid[0].size();

    // {{row,col}, time}
    queue<pair<pair<int,int>,int>> que;
    vector<vector<int>> visited(n, vector<int>(m, 0));

    for(int i=0; i<n; i++){ //Find all initial rotten oranges
        for(int j=0; j<m; j++){
            if(grid[i][j]==2){
                que.push({{i,j}, 0});
                visited[i][j] = 2;
            }
        }
    }
    int tot_time = 0;
    vector<int> delrow = {-1, 0, 1, 0};
    vector<int> delcol = {0, 1, 0, -1};
    while(!que.empty()){
        int r = que.front().first.first;
        int c = que.front().first.second;
        int t = que.front().second;

        tot_time = max(tot_time, t);
        que.pop();

        for(int i=0; i<4; i++){
            int nrow = r + delrow[i];
            int ncol = c + delcol[i];

            if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && visited[nrow][ncol]==0 && grid[nrow][ncol]==1){
                que.push({{nrow, ncol},t+1});
                visited[nrow][ncol] = 2;
            }
        }
    }
    for(int i=0; i<n; i++){ //check if all fresh oranges are rotten
        for(int j=0; j<m; j++){
            if(visited[i][j]!=2 && visited[i][j]==1){
                return -1;
            }
        }
    }
    return tot_time;
}

int main(){
    vector<vector<int>> grid = {{0,1,2},
                                {0,1,2},
                                {2,1,1}};
    cout<<orangesRotting(grid);
}