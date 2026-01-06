//Find Peak element - II
//2D array

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

int findMaxEleIdx(vector<vector<int>>& arr, int col){
    int max_element = arr[0][col];
    int idx = 0;
    for(int i=1; i<arr.size(); i++){
        if(arr[i][col]>max_element){
            max_element = arr[i][col];
            idx = i;
        }
        // max_element = max(max_element, arr[i][col]);
    }
    return idx;
}

pair<int,int> peakElementMatrix(vector<vector<int>>& arr){
    int n = arr.size();
    int m = arr[0].size();
    int low = 0;
    int high = m-1;
    while(low<=high){
        int mid = low + (high-low)/2;
        int maxElementRowIdx = findMaxEleIdx(arr,mid);
        int left_ele = mid-1>=0 ? arr[maxElementRowIdx][mid-1] : -1;
        int right_ele = mid+1<m ? arr[maxElementRowIdx][mid+1] : -1;
        if(arr[maxElementRowIdx][mid]>left_ele && arr[maxElementRowIdx][mid]>right_ele){
            return {maxElementRowIdx, mid};
        }
        else if(arr[maxElementRowIdx][mid]<left_ele){   //chance of getting peak on left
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
                                {4,2,5,1,4,5},
                                {2,9,3,2,3,2},
                                {1,7,6,0,1,3},
                                {3,6,2,3,7,2}
                            };
    pair<int,int> res = peakElementMatrix(arr);
    cout<<"Peak Element in 2d Matrix is present at coordinates: "<<res.first<<", "<<res.second<<endl;
}