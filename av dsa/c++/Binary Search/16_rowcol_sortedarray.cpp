//Search in row wise + column wise sorted array/matrix
#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;
vector<int> search_rowcol_sorted(vector<vector<int>>arr, int row, int col, int k){
    int i,j;
    i = 0;
    j = col-1;
    while(i<row && j>=0){
        if(arr[i][j]==k){
            return {i,j};
        }
        else if(arr[i][j]>k){
            j--;
        }
        else if(arr[i][j]<k){
            i++;
        }
    }
    return {-1};
}
int main(){
    vector<vector<int>> arr = {{10,20,30,40},
                              {15,25,35,45},
                              {27,29,37,48},
                              {32,33,39,50}};
    int row,col;
    row = arr.size();
    col = arr[0].size();
    int key = 27;
    vector<int> out = search_rowcol_sorted(arr,row,col,key);
    cout<<out[0]<<" "<<out[1]<<endl;
}