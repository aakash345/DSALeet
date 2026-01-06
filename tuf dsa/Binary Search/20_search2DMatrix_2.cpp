//Search in a 2D matrix - II
//Row Wise + Col Wise Sorted: Not a sorted array if flattened into 1D array

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

pair<int,int> search2DMatrixRowWiseColwiseSorted(vector<vector<int>>& arr, int target){
    int n = arr.size();
    int m = arr[0].size();
    int i = 0;
    int j = m-1;
    while(i<n && j>=0){
        if(arr[i][j]==target){
            return {i,j};
        }
        else if(arr[i][j]>target){
            j--;
        }
        else{
            i++;
        }
    }
    return {-1,-1};
}

int main(){
    vector<vector<int>> arr = {
                                {10,20,30,40},
                                {15,25,35,45},
                                {27,29,37,48},
                                {32,33,39,50}
                            };
    int target = 32;
    pair<int,int> res = search2DMatrixRowWiseColwiseSorted(arr, target);
    cout<<"Search in 2d Matrix-I> Target is present at coordinates: "<<res.first<<", "<<res.second<<endl;
}