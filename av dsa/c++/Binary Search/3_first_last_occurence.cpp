#include<iostream>
#include<queue>
#include<algorithm>

using namespace std;

int first_occurence(vector<int> arr, int k){
    int start, end, mid, prev;
    int n = arr.size()-1;
    start = 0;
    end = n;
    while(start<=end){
        mid = start + (end-start)/2;
        if(arr[mid]==k){
            prev = mid;
            end = mid-1;
        }
        else if (arr[mid]>k)
        {
            end = mid-1;
        }
        else{
            start = mid+1;
        } 
    }
    return prev;
}
int last_occurence(vector<int> arr, int k){
    int start, end, mid, prev;
    int n = arr.size()-1;
    start = 0;
    end = n;
    while(start<=end){
        mid = start + (end-start)/2;
        if(arr[mid]==k){
            prev = mid;
            start = mid+1;
        }
        else if (arr[mid]>k)
        {
            end = mid-1;
        }
        else{
            start = mid+1;
        } 
    }
    return prev;
}

int main(){
    vector<int> arr = {2,4,10,10,10,18,20};
    // vector<int> arr1 = {10,10,10,10,10,18,20};
    cout<<first_occurence(arr,10)<<endl;
    cout<<last_occurence(arr,10)<<endl;
}