//No of Islands
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<queue>

using namespace std;

void bfs(int row, int col, vector<vector<char>>& grid, vector<vector<int>>& visited){
    visited[row][col] = 1;

    int n = grid.size();
    int m = grid[0].size();

    queue<pair<int,int>> que;
    que.push({row, col});

    while(!que.empty()){
        int row = que.front().first;
        int col = que.front().second;
        que.pop();

        for(int delrow=-1; delrow<=1; delrow++){ //vertical, horizonal, diagonal
            for(int delcol=-1; delcol<=1; delcol++){
                int nrow = row + delrow;
                int ncol = col + delcol;

                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !visited[nrow][ncol] && grid[nrow][ncol]=='1'){
                    visited[nrow][ncol] = 1;
                    que.push({nrow, ncol});
                }
            }
        }
    }
}

int noOfIslands(vector<vector<char>>& grid){
    int n = grid.size();
    int m = grid[0].size();
    int cnt=0;

    vector<vector<int>> visited(n, vector<int>(m,0));
    for(int row=0; row<n; row++){
        for(int col=0; col<m; col++){
            if(!visited[row][col] && grid[row][col]=='1'){
                cnt++;
                bfs(row, col, grid, visited);
            }
        }
    }
    return cnt;
}

int main(){
    vector<vector<char>> grid =     {{'1', '1', '0', '0', '0'},
                                    {'0', '1', '0', '0', '1'},
                                    {'1', '0', '0', '1', '1'},
                                    {'0', '0', '0', '0', '0'},
                                    {'1', '0', '1', '1', '0'}};
    cout<<noOfIslands(grid);
}

//O(N2)
//O(N2)