//No of Distinct Islands (refer tuf8)
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<queue>
#include<set>

using namespace std;

void dfs(int row, int col, vector<vector<int>>& grid, vector<vector<int>>& visited, vector<pair<int,int>>& vec, int base_row, int base_col){
    int n = grid.size();
    int m = grid[0].size();

    visited[row][col] = 1;
    vec.push_back({row-base_row, col-base_col});
    vector<int> delrow = {-1, 0, 1, 0};
    vector<int> delcol = {0, -1, 0, 1};
    for(int i=0; i<4; i++){
        int nrow = row + delrow[i];
        int ncol = col + delcol[i];

        if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !visited[nrow][ncol] && grid[nrow][ncol]==1){
            dfs(nrow, ncol, grid, visited, vec, base_row, base_col);
        }
    }
}

int countDistinctIslands(vector<vector<int>>& grid){
    int n = grid.size();
    int m = grid[0].size();

    vector<vector<int>> visited(n, vector<int>(m,0));
    set<vector<pair<int,int>>> st; //to store unique set of islands (vector of nodes in their base form)

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(!visited[i][j] && grid[i][j]==1){
                vector<pair<int,int>> vec;
                dfs(i,j, grid, visited, vec, i, j);
                st.insert(vec);
            }
        }
    }
    return st.size();
}

int main(){
    vector<vector<int>> grid = {{1, 1, 0, 1, 1},
                                {1, 0, 0, 0, 0},
                                {0, 0, 0, 0, 1},
                                {1, 1, 0, 1, 1}};

    cout<<countDistinctIslands(grid);
}


// TC: O(N*M) + log(N*M) + O(N*M)
//     for loop + set insert + dfs