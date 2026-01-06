//Based on Binary Search on Unsorted array
//Find Peak Element in UNSORTED array
#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;
int find_peak(vector<int>arr){
    int start, end, mid;
    start = 0;
    end = arr.size()-1;
    while(start<=end){
        mid = start+(end-start)/2;
        if(mid==0 && arr[mid]>arr[mid+1]){
            return mid;
        }
        else if(mid==arr.size()-1 && arr[mid]>arr[mid-1]){
            return mid;
        }
        else if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]){
            return mid;
        }
        else if(arr[mid+1]>arr[mid-1]){
                start = mid+1;
        }
        else if(arr[mid-1]>arr[mid+1]){
                end = mid-1;
        }
    }
    return -1;
}

int main(){
    // vector<int>arr = {5,10,20,15};
    vector<int>arr = {1,2,1,3,5,6,4};
    cout<<find_peak(arr);
}