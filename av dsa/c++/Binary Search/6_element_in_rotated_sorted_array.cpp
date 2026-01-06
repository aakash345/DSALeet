//find element in rotated sorted array
#include<iostream>
#include<queue>
#include<algorithm>

using namespace std;

int binary_srch(vector<int> arr, int start, int end, int k){
    int mid;
    while(start<=end){
        mid = start + (end-start)/2;
        if(arr[mid]==k){
            return mid;
        }
        else if(arr[mid]>k){
            end = mid-1;
        }
        else{
            start = mid+1;
        }
    }
    return -1;
}

int find_in_rotated_sorted_array(vector<int>arr, int k){
    int start, end, mid, n;
    start = 0;
    n = arr.size();
    end = n-1;
    int prev, next;
    while(start<=end){
        mid = start + (end-start)/2;
        prev = (mid-n+1)%n;
        next = (mid+1)%n;
        if(mid==0){
            return 0;
        }
        if(arr[mid]<=arr[next] && arr[mid]<=arr[prev]){
            int first, second;
            first = binary_srch(arr,0,mid-1,k);
            second = binary_srch(arr,mid,n-1,k);
            if(first>0){
                return first;
            }
            else if(second>0){
                return second;
            }
        }
        else if(arr[start]<=arr[mid]){
            start = mid+1;
        }
        else if(arr[mid]<=arr[end]){
            end = mid-1;
        }
    }
    return -1;
}

int main(){
    // vector<int> arr = {11,12,15,18,2,5,6,8};
    vector<int> arr = {4,5,6,7,0,1,2};
    int ele = 0;
    cout<<find_in_rotated_sorted_array(arr,ele);
}