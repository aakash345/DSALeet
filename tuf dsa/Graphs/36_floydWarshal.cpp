//Floyd Warshal Algorithm
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_set>
#include<algorithm>
#include<climits>
#include<string>

using namespace std;

void floydWarshal(vector<vector<int>>& matrix){
    int n = matrix.size();
    //Updating -1 not reachable paths to INT_MAX (infinity)
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(matrix[i][j]==-1){
                matrix[i][j] = 1e9;
            }
        }
    }

    //floyd warshal
    for(int k=0; k<n; k++){
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(matrix[i][k] != 1e8 && matrix[k][j]!= 1e8){
                    matrix[i][j] = min(matrix[i][j], matrix[i][k] + matrix[k][j]);
                }
            }
        }
    }

    for(int i=0; i<n; i++){
        if(matrix[i][i]<0){
            cout<<"Negative cycle exist"<<endl;
        }
    }

    //Reverting not reachable path to -1
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(matrix[i][j]==1e9){
                matrix[i][j] = -1;
            }
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
}

int main(){
    vector<vector<int>> matrix = {
                                    {0, 5, -1, 10},
                                    {-1, 0, 3, -1},
                                    {-1, -1, 0, 1},
                                    {-1, -1, -1, 0},
                                };
    floydWarshal(matrix);
}