//Find index of first 1 in a infinite binary sorted array
#include<iostream>
#include<algorithm>
#include<queue>

using namespace std;
int first_occurence(vector<int>arr, int start, int end, int k){
    int mid, res;
    res = -1;
    while(start<=end){
        mid = start + (end-start)/2;
        if(arr[mid]==k){
            res = mid;
            end = mid-1;
        }
        else if(arr[mid]<k){
            start = mid+1;
        }
    }
    return res;
}
int firstoccurenceof1_infinite_binary_array(vector<int>arr){
    int start = 0;
    int end = 1;
    while(arr[end]<1){
        start = end;
        end = end*2;
    }
    return first_occurence(arr, start, end, 1);
}
int main(){
    vector<int>arr = {0,0,0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1};
    cout<<firstoccurenceof1_infinite_binary_array(arr);
}
