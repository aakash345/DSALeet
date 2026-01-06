//Find Floor of an element in a sorted array
#include<iostream>
#include<queue>

using namespace std;

int find_floor(vector<int> arr, int ele){
    int start,end,mid,n, res;
    n = arr.size();
    start = 0;
    end = n-1;
    while(start<=end){
        mid = start + (end-start/2);
        if(arr[mid]==ele){
            return arr[mid];
        }
        else{
            if(arr[mid]<ele){
                res = arr[mid];
                start = mid+1;
            }
            else{
                end = mid-1;
            }
        }
    }
    return res;
}

int main(){
    vector<int> arr = {1,2,3,4,8,10,10,12,19};
    int ele = 9;
    cout<<find_floor(arr, ele);
}