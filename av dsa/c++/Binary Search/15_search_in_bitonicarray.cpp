#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;
int find_peak(vector<int>arr){
    int start,end,mid,n;
    n = arr.size();
    start = 0;
    end = n-1;
    while(start<=end){
        mid = start+(end-start)/2;
        if(mid==0 && arr[0]>arr[1]){
            return 0;
        }
        else if(mid==n-1 && arr[n-1]>arr[n-2]){
            return n-1;
        }
        else if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]){
            return mid;
        }
        else if(arr[mid+1]>arr[mid-1]){
            start = mid+1;
        }
        else if(arr[mid+1]<arr[mid-1]){
            end = mid-1;
        }
    }
    return -1;
}
int bnary_srch(vector<int>arr,int start, int end, int k){
    int mid;
    while(start<=end){
        mid = start+(end-start)/2;
        if(arr[mid]==k){
            return mid;
        }
        else if(arr[mid]<k){
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }
    return -1;
}
int revrse_bnary_srch(vector<int>arr,int start, int end, int k){
    int mid,n;
    n = arr.size();
    while(start<=end){
        mid = start+(end-start)/2;
        if(arr[mid]==k){
            return mid;
        }
        else if(arr[mid]<k){
            end = mid-1;
        }
        else{
            start=mid+1;
        }
    }
    return -1;
}
int find_inbitonic(vector<int>arr, int k){
    int peak,first,second,n;
    n = arr.size()-1;
    peak = find_peak(arr);
    cout<<"peak:"<<peak<<endl;
    first = bnary_srch(arr,0,peak-1,k);
    second = revrse_bnary_srch(arr,peak,n-1,k);
    if(first>0){
        return first;
    }
    else if(second>0){
        return second;
    }
    return -1;
}

int main(){
    vector<int> arr = {1,3,8,12,4,2};
    int ele = 4;
    cout<<find_inbitonic(arr,ele);
}