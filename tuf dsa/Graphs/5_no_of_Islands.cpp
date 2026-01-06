//Find Number of Islands - I
//Number of connected components
#include<iostream>
#include<vector>
#include<queue>

using namespace std;

//for 4 directions
// vector<int> drow = {-1, 0, 1, 0};
// vector<int> dcol = {0, 1, 0, -1};

// for (int i = 0; i < 4; i++) {
//     int nrow = row + drow[i];
//     int ncol = col + dcol[i];
// }

void dfs(int row, int col, vector<vector<int>>& grid, vector<vector<int>>& visited, int n, int m){
    visited[row][col] = 1;

    //smart way to check all 8 neighbours
    for(int delrow=-1; delrow<=1; delrow++){
        for(int delcol=-1; delcol<=1; delcol++){
            int nrow = row + delrow;
            int ncol = col + delcol;
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]==1 && !visited[nrow][ncol]){
                cout<<nrow<<" "<<ncol<<endl;
                dfs(nrow,ncol,grid,visited,n,m);
            }
        }
    }
}

int noOfIslands(vector<vector<int>>& grid){
    int n = grid.size();
    int m = grid[0].size();
    int cnt = 0;
    vector<vector<int>> visited(n, vector<int>(m,0));
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(grid[i][j]==1 && !visited[i][j]){    //starting point of component/island
                cnt++;
                dfs(i,j,grid,visited,n,m);
            }
        }
    }

    return cnt;
}

int main(){
    // vector<vector<char>> grid = {{0,1,1,0},
    //                             {0,1,1,0},
    //                             {0,0,1,0},
    //                             {0,0,0,0},
    //                             {1,1,0,1},
    //                             };
    vector<vector<int>> grid = {{1,1,0,0,0},
                                {1,1,0,0,0},
                                {0,0,1,0,0},
                                {0,0,0,1,1}};
    cout<<"Number of Islands: "<<noOfIslands(grid)<<endl;
}