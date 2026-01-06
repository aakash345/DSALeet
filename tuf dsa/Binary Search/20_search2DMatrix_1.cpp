//Search in a 2D matrix - I
//Sorted Matrix: if flattened, it will be a sorted array

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

pair<int,int> search2DMatrixSorted(vector<vector<int>>& arr, int target){
    int n = arr.size();
    int m = arr[0].size();
    int low = 0;
    int high = n*m-1;
    while(low<=high){
        int mid = low + (high-low)/2;
        int row = mid/m;
        int col = mid%m;
        if(arr[row][col]==target){
            return {row,col};
        }
        else if(arr[row][col]>target){
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    return {-1,-1};
}

int main(){
    vector<vector<int>> arr = {
                                {3,4,7,9},
                                {12,13,16,18},
                                {20,21,23,29},
                            };
    int target = 21;
    pair<int,int> res = search2DMatrixSorted(arr, target);
    cout<<"Search in 2d Matrix-I> Target is present at coordinates: "<<res.first<<", "<<res.second<<endl;
}