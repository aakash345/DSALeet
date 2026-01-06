//Median of row wise sorted matrix
//no fo rows and cols will always be odd

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<math.h>
#include<set>

using namespace std;

pair<int,int> findMinMaxEle(vector<vector<int>>& arr){
    int m = arr[0].size();
    int mini = arr[0][0];
    int maxi = arr[0][m-1];

    for(int i=1; i<arr.size(); i++){
        mini = min(mini, arr[i][0]);
        maxi = max(maxi, arr[i][m-1]);
    }
    return {mini,maxi};
}

int upperBound(vector<int>& arr, int x){
    int n = arr.size();
    int low = 0;
    int high = n-1;
    int res = n;    //if no res found, we will return length of the array
    while(low<=high){
        int mid = low + (high-low)/2;
        if(arr[mid]>x){
            res = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    return res;
}

int countSmallEqual(vector<vector<int>>& arr, int mid){
    int n = arr.size();
    int cnt = 0;
    for(int i=0; i<n; i++){
        cnt+= upperBound(arr[i], mid);
    }
    return cnt;
}

int medianRowSorted(vector<vector<int>>& arr){
    int n = arr.size();
    int m = arr[0].size();
    pair<int,int> res = findMinMaxEle(arr);
    int low = res.first;
    int high = res.second;
    int req = n*m/2;
    while(low<=high){
        int mid = low + (high-low)/2;
        int smallEqual = countSmallEqual(arr, mid);
        if(smallEqual<=req){
            low = mid+1;
        }
        else{
            high = mid-1;
        }
    }
    return low;
}

int main(){
    vector<vector<int>> arr = {
                                {1,5,7,9,11},
                                {2,3,4,5,10},
                                {9,10,12,14,16}
                            };
    cout<<"Median of row wise sorted matrix: "<<medianRowSorted(arr)<<endl;
}