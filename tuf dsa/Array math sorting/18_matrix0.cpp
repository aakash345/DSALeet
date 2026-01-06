//Set Matrix Zeroes
//Convert whole row and column to zero where zero is present in initial matrix
#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>

using namespace std;

void setZeroes_approach1(vector<vector<int>> &matrix){
    int n = matrix.size();
    int m = matrix[0].size();

    vector<int> row(n,0);
    vector<int> col(m,0);

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(matrix[i][j]==0){
                row[i] = 1;
                col[j] = 1;
            }
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(row[i]==1 || col[j]==1){
                matrix[i][j] = 0;
            }
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
}

void setZeroes_approach2(vector<vector<int>> &matrix){

    // vector<int> row(n,0); --> matrix[..][0]
    // vector<int> col(m,0); --> matrix[0][..]

    int n = matrix.size();
    int m = matrix[0].size();

    int col0 = 1;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(matrix[i][j]==0){
                matrix[i][0] = 0; //mark the ith row

                if(j!=0){
                    matrix[0][j] = 0;  //mark the jth col
                } else{
                    col0 = 0;
                }
            }
        }
    }

    for(int i=1; i<n; i++){
        for(int j=1; j<m; j++){
            if(matrix[i][0]==0 || matrix[0][j]==0){
                matrix[i][j] = 0;
            }
        }
    }

    //Marking horizontal 0th row
    if(matrix[0][0]==0){
        for(int j=0; j<m; j++){
            matrix[0][j] = 0;
        }
    }
    //Marking vertical 0th column
    if(col0==0){
        for(int i=0; i<n; i++){
            matrix[i][0] = 0;
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
}


int main(){
    vector<vector<int>> matrix = {{1,1,1,1},
                                  {1,0,1,1},
                                  {1,1,0,1},
                                  {1,0,0,1}};
    vector<vector<int>> matrix2 = {{1,1,1,1},
                                  {1,0,1,1},
                                  {1,1,0,1},
                                  {0,1,1,1}};
    setZeroes_approach1(matrix);
    cout<<endl;
    cout<<"Approach 2: "<<endl;
    setZeroes_approach2(matrix2);
}