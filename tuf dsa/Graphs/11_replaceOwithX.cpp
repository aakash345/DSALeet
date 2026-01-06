//Surrounded Regions
//Replace O with X that are surrounded by X
#include<iostream>
#include<vector>
#include<queue>
#include<string>

using namespace std;

void dfs(int row, int col, vector<vector<char>>& grid, vector<vector<int>>& visited){
    visited[row][col] = 1;
    int n = grid.size();
    int m = grid[0].size();

    vector<int> delrow = {-1,0,1,0};
    vector<int> delcol = {0,1,0,-1};
    for(int i=0; i<4; i++){
        int nrow = row + delrow[i];
        int ncol = col + delcol[i];
        if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !visited[nrow][ncol] && grid[nrow][ncol]=='O'){
            dfs(nrow,ncol,grid,visited);
        }
    }
}

void XSurrondedRegionReplaceO(vector<vector<char>>& grid){
    int n = grid.size();
    int m = grid[0].size();
    vector<vector<int>> visited(n, vector<int>(m,0));

    //Dhyan de: n and m for row and col iteration
    //perform dfs for first and last row boundary O
    for(int i=0;i<m;i++){
        if(!visited[0][i] && grid[0][i]=='O'){
            dfs(0,i,grid,visited);
        }
        if(!visited[n-1][i] && grid[n-1][i]=='O'){
            dfs(n-1,i,grid,visited);
        }
    }
    //perform dfs for first and last col boundary O
    for(int i=0;i<n;i++){
        if(!visited[i][0] && grid[i][0]=='O'){
            dfs(i,0,grid,visited);
        }
        if(!visited[i][m-1] && grid[i][m-1]=='O'){
            dfs(i,m-1,grid,visited);
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]=='O' && !visited[i][j]){
                grid[i][j] = 'X';   //convert not visited O to X
            }
        }
    }
}

int main(){
    vector<vector<char>> grid = {
                                    {'X','X','X','X'},
                                    {'X','O','X','X'},
                                    {'X','O','O','X'},
                                    {'X','O','X','X'},
                                    {'X','X','O','O'}
                                };
    XSurrondedRegionReplaceO(grid);
    for(auto it: grid){
        for(auto it2: it){
            cout<<it2<<" ";
        }
        cout<<endl;
    }
}