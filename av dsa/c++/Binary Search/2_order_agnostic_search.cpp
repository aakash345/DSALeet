// array is sorted but we dont know if it is sorted in ascending order or descending order
#include <iostream>
#include <queue>
#include<algorithm>

using namespace std;
int order_agnostic_binary_search(vector<int> arr, int k){
    int start,end,mid,prev;
    int n = arr.size()-1;
    bool asc;
    start = 0;
    end = n;
    if(arr.size()>1){
        if(arr[0]<arr[n]){
            asc = true;
        }
        else{
            asc = false;
        }
    }
    else{
        return 0;
    }
    while(start<=end){
        mid = start + (end-start)/2;
        if(arr[mid]==k){
            return mid;
        }
        else if (arr[mid]>k){
            if(asc){
                end = mid-1;
            }
            else{
                start = mid+1;
            }
        }
        else{
            if(asc){
                start = mid+1;
            }
            else{
                end = mid-1;
            }
        }
        
    }
    return -1;

}
int main(){
    vector<int> arr1 = {3,4,5,6,9,10};
    vector<int> arr2 = {10,9,6,5,4,3};
    cout<<order_agnostic_binary_search(arr1, 9)<<endl;
    cout<<order_agnostic_binary_search(arr2, 9)<<endl;
}