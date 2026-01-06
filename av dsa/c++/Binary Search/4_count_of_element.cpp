//count of an element in a sorted array
#include<iostream>
#include<algorithm>
#include<queue>

using namespace std;

int first_occurence(vector<int> arr, int k, int n){
    int start, end, mid, first_occur;
    start = 0;
    end = n;
    first_occur= 0;
    while(start<=end){
        mid = start + (end-start)/2;
        if(arr[mid]==k){
            first_occur = mid;
            end = mid-1;
        }
        else if(arr[mid]>k){
            end = mid-1;
        }
        else{
            start = mid+1;
        }
    }
    return first_occur;
}
int last_occurence(vector<int> arr, int k, int n){
    int start, end, mid, last_occur;
    start = 0;
    end = n;
    last_occur = 0;
    while(start<=end){
        mid = start + (end-start)/2;
        if(arr[mid]==k){
            last_occur = mid;
            start = mid+1;
        }
        else if(arr[mid]>k){
            end = mid-1;
        }
        else{
            start = mid+1;
        }
    }
    return last_occur;
    
}

int count_element(vector<int> arr, int k){
    int first, second,n;
    n = arr.size()-1;
    first = first_occurence(arr, k, n);
    second = last_occurence(arr, k, n);
    return second-first+1;
}

int main(){
    vector<int> arr = {2,4,10,10,10,18,20};
    cout<<count_element(arr, 10)<<endl;
}