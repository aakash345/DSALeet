//Find Number of Islands - II (Distinct)
//Number of distinct connected components
#include<iostream>
#include<vector>
#include<queue>
#include<set>

using namespace std;

void dfs(int row, int col, vector<vector<int>>& grid, vector<vector<int>>& visited, vector<pair<int,int>>& temp, int row0, int col0){
    visited[row][col] = 1;
    temp.push_back({row-row0,col-col0});
    int n = grid.size();
    int m = grid[0].size();

    //smart way to check all 4 neighbours
    vector<int> delrow = {-1,0,1,0};
    vector<int> delcol = {0,1,0,-1};
    for(int i=0; i<4; i++){
        int nrow = row + delrow[i];
        int ncol = col + delcol[i];
        if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]==1 && !visited[nrow][ncol]){
            dfs(nrow,ncol,grid,visited,temp,row0,col0);
        }
    }
}

int noOfIslands(vector<vector<int>>& grid){
    int n = grid.size();
    int m = grid[0].size();
    int cnt = 0;
    vector<vector<int>> visited(n, vector<int>(m,0));
    set<vector<pair<int,int>>> st;  //to store distinct islands/shapes/components
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(grid[i][j]==1 && !visited[i][j]){    //starting point of component/island
                vector<pair<int,int>> temp; //to store a component
                dfs(i,j,grid,visited,temp,i,j);
                st.insert(temp);
            }
        }
    }

    return st.size();
}

int main(){
    vector<vector<int>> grid = {{1,1,0,0,0},
                                {1,1,0,0,0},
                                {0,0,1,0,0},
                                {0,0,0,1,1}};
    cout<<"Number of Islands: "<<noOfIslands(grid)<<endl;
}