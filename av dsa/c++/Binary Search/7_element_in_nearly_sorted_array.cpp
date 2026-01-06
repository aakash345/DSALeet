//find element in nearly sorted array
#include<iostream>
#include<queue>

using namespace std;

int find_element(vector<int>arr, int k){
    int start, end, mid, n;
    n = arr.size();
    start = 0;
    end = n-1;
    while(start<=end){
        mid = start + (end-start)/2;
        if(arr[mid]==k){
            return mid;
        }
        else if(mid-1>=start && arr[mid-1]==k){
            return mid-1;
        }
        else if(mid+1<=end && arr[mid+1]==k){
            return mid+1;
        }
        if(arr[mid]>k){
            end = mid-2;
        }
        else if(arr[mid]<k){
            start = mid+2;
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {5,10,30,20,40};
    int ele = 30;
    cout<<find_element(arr, ele);
}