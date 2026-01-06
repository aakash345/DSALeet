//Try to fill every empty cell with values 1-9
//Valid:
// 1) the value appears once in the entire row
// 2) the value appears once in the entire column
// 3) the value appears once in the 3x3 box

#include<iostream>
#include<queue>
using namespace std;
bool isValid(vector<vector<int>>& grid,int row, int col, int k){
    for(int i=0;i<9;i++){
        if(grid[row][i]==k){   //checking every column of a row
            return false;
        }
        if(grid[i][col]==k){    // checking every row of a column
            return false;
        }
        if(grid[3*(row/3)+i/3][3*(col/3)+i%3]==k){  //checking that 3x3 box
            return false;
        }
    }
    return true;
}

bool SolveSudoku(vector<vector<int>>& grid){
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            if(grid[i][j]==0){
                for(int k=1;k<=9;k++){
                    if(isValid(grid,i,j,k)){  //if that value can be placed
                        grid[i][j]=k;
                        if(SolveSudoku(grid)==true){ //recursion, stop once a result is found
                            return true;
                        }
                        else{
                            grid[i][j]=0; //backtracking if solution is not found
                        }
                    }
                }
                return false;
            }
        }
    }
    return true;
}

//Function to print grids of the Sudoku.
void printGrid (vector<vector<int>>& grid)
{
    // Your code here
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int n = 9;
    vector<vector<int>> grid(n, vector<int>(n,0));
    SolveSudoku(grid);
    printGrid(grid);
}