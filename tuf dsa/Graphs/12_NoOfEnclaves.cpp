//Count Number of Enclaves
#include<iostream>
#include<vector>
#include<queue>
#include<string>

using namespace std;

// void dfs(int row, int col, vector<vector<int>>& grid, vector<vector<int>>& visited){
//     visited[row][col] = 1;
//     int n = grid.size();
//     int m = grid[0].size();

//     vector<int> delrow = {-1,0,1,0};
//     vector<int> delcol = {0,1,0,-1};
//     for(int i=0; i<4; i++){
//         int nrow = row + delrow[i];
//         int ncol = col + delcol[i];
//         if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !visited[nrow][ncol] && grid[nrow][ncol]==1){
//             dfs(nrow,ncol,grid,visited);
//         }
//     }
// }

// int noOfEnclaves(vector<vector<int>>& grid){
//     int n = grid.size();
//     int m = grid[0].size();

//     vector<vector<int>> visited(n, vector<int>(m,0));

//     //perform dfs for first and last row boundary O
//     for(int i=0;i<m;i++){
//         if(!visited[0][i] && grid[0][i]==1){
//             dfs(0,i,grid,visited);
//         }
//         if(!visited[n-1][i] && grid[n-1][i]==1){
//             dfs(n-1,i,grid,visited);
//         }
//     }
//     //perform dfs for first and last col boundary O
//     for(int i=0;i<n;i++){
//         if(!visited[i][0] && grid[i][0]==1){
//             dfs(i,0,grid,visited);
//         }
//         if(!visited[i][m-1] && grid[i][m-1]==1){
//             dfs(i,m-1,grid,visited);
//         }
//     }

//     int cnt = 0;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             if(grid[i][j]==1 && !visited[i][j]){
//                 cnt++;
//             }
//         }
//     }
//     return cnt;
// }

int noOfEnclaves(vector<vector<int>>& grid){
    int n = grid.size();
    int m = grid[0].size();

    vector<vector<int>> visited(n, vector<int>(m,0));
    queue<pair<int,int>> que;

    //perform dfs for first and last row boundary O
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(i==0 || j==0 || i==n-1 || j==m-1){
                if(!visited[i][j] && grid[i][j]==1){    //all boundary 1
                    que.push({i,j});
                    visited[i][j] = 1;
                }
            }
        }
    }

    //BFS
    vector<int> delrow = {-1,0,1,0};
    vector<int> delcol = {0,1,0,-1};

    while(!que.empty()){
        int row = que.front().first;
        int col = que.front().second;
        que.pop();
        for(int i=0; i<4; i++){
            int nrow = row + delrow[i];
            int ncol = col + delcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !visited[nrow][ncol] && grid[nrow][ncol]==1){
                visited[nrow][ncol] = 1;
                que.push({nrow,ncol});
            }
        }
    }

    int cnt = 0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==1 && !visited[i][j]){
                cnt++;
            }
        }
    }
    return cnt;
}

int main(){
    vector<vector<int>> grid = {
                                    {0,0,0,1},
                                    {0,1,1,0},
                                    {0,1,1,0},
                                    {0,0,0,1},
                                    {0,1,1,0}
                                };
    cout<<noOfEnclaves(grid);
}