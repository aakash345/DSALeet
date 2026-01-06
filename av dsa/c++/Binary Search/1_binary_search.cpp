#include<iostream>
#include<algorithm>

using namespace std;

int bin_srch(int *arr, int k, int n){
    int start, end, mid;
    start = 0;
    end = n-1;
    while(start<=end){
        mid = (start+end)/2;   //optimized: mid = start + (end-start)/2;  //to prevent integer overflow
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

int main(){
    int arr[] = {3,7,9,13,17,34,53,69,71,88,100};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<bin_srch(arr, 89, n);

}