//find position of element in infinite sorted array
#include<iostream>
#include<algorithm>
#include<queue>

using namespace std;

int bin_srch(vector<int>arr, int start, int end, int k){
    int n = arr.size()-1;
    int mid;
    while(start<=end){
        mid = start + (end-start)/2;  //to prevent integer overflow
        if(arr[mid]==k){
            return mid;
        }
        else if (arr[mid]>k){
            end = mid-1;
        }
        else
        {
            start=mid+1;
        }
        
    }
    return -1;
}
int ele_in_infinite_array(vector<int>arr, int ele){
    int start = 0;
    int end = 1;
    while(ele>arr[end]){
        start = end;
        end = end*2;
    }
    return bin_srch(arr,start,end,ele);
}
int main(){
    vector<int>arr = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    int ele = 14;
    cout<<ele_in_infinite_array(arr,ele);

}