

#include<iostream>
#include<vector>
#include<queue>

using namespace std;

void dfs(int row, int col, vector<vector<int>>& grid, int initialColor, int newColor){
    //conversion: it is like visited arr
    grid[row][col] = newColor;

    int n = grid.size();
    int m = grid[0].size();

    //for 4 directions
    vector<int> drow = {-1, 0, 1, 0};
    vector<int> dcol = {0, 1, 0, -1};
    for (int i = 0; i < 4; i++) {
        int nrow = row + drow[i];
        int ncol = col + dcol[i];
        if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]==initialColor){
            dfs(nrow,ncol,grid,initialColor,newColor);
        }
    }
}

void floodFill(vector<vector<int>>& grid, int sr, int sc, int newColor){
    int n = grid.size();
    int m = grid[0].size();
    int initalColor = grid[sr][sc];

    //Edge case: no fill required
    if(initalColor==newColor){
        return;
    }
    //we can avoid visited arr, since we will identify if it needs to be converted or not on the basis of initial color
    dfs(sr,sc,grid,initalColor,newColor);


    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<endl;
    }
}

int main(){
    vector<vector<int>> grid = {{1,1,1},
                                {2,2,0},
                                {2,2,2}
                            };
    cout<<"Flood Fill: "<<endl;
    floodFill(grid,2,0,3);
}