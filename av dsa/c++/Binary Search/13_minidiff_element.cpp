//Find Minimum difference element in sorted array
#include<iostream>
#include<queue>
#include<algorithm>
#include<cstdlib>
#include<math.h>
using namespace std;
//firt approach(simple bs approach, at end start-end will point to nearer element to key)
int mini_diff(vector<int>arr, int k){
    int start = 0;
    int end = arr.size()-1;
    int mid;
    while(start<=end){
        mid = start + (end-start/2);
        if(arr[mid]==k){
            return arr[mid];
        }
        else if(arr[mid]<k){
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }
    int value_start = abs(arr[start]-k); //at end of while it will point at a value just greater than key
    int value_end = abs(arr[end]-k);     //at end of while it will point at a value just lesser than key
    if(value_start>value_end){
        return arr[end];
    }
    else{
        return arr[start];
    }
}

//second approach(floor-ceil approach)
int find_floor(vector<int>arr, int k){
    int start, end, mid, res;
    start = 0;
    end = arr.size()-1;
    //floor
    while(start<=end){
        mid = start + (end-start/2);
        if(arr[mid]==k){
            return k;
        }
        else if(arr[mid]<k){
            res = mid;
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }
    return arr[res];
}
int find_ceil(vector<int>arr, int k){
    int start, end, mid, res;
    start = 0;
    end = arr.size()-1;
    //ceil
    while(start<=end){
        mid = start + (end-start/2);
        if(arr[mid]==k){
            return k;
        }
        else if(arr[mid]>k){
            res = mid;
            end = mid-1;
        }
        else{
            start = mid+1;
        }
    }
    return arr[res];
}
int mini_diff2(vector<int>arr, int k){
    int floor, ceil;
    floor = find_floor(arr,k);
    ceil = find_ceil(arr,k);
    if(abs(floor-k)<=abs(ceil-k)){
        return floor;
    }
    else{
        return ceil;
    }
}

int main(){
    vector<int> arr = {1,3,8,10,15};
    int key = 9;
    cout<<mini_diff(arr,key)<<endl;
    cout<<mini_diff2(arr,key)<<endl;
}