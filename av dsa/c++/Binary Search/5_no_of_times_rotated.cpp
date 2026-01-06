#include<iostream>
#include<algorithm>
#include<queue>

using namespace std;

int times_rotated(vector<int> arr){
    int start, end, mid, n;
    int next, prev;
    n = arr.size();
    start = 0;
    end = n-1;
    while(start<=end){
        mid = start + (end-start)/2;
        next = (mid+1)%n;
        prev = (mid+n-1)%n;
        if(arr[mid]<=arr[prev] && arr[mid]<=arr[next]){
            if(mid!=0){
                return n-mid;
            }
            else{
                return 0;
            }
        }
        else if(arr[mid]<=arr[end]){
            end = mid-1;
        }
        else if(arr[mid]>=arr[start]){
            start = mid+1;
        }
    }
    return 0;
}

int findMinIndex(vector<int>& arr) {
    int start = 0, end = arr.size() - 1;

    while (start < end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] < arr[end]) {
            end = mid;
        }
        else if (arr[mid] > arr[end]) {
            start = mid + 1;
        }
        else {  // arr[mid] == arr[end], can't decide, reduce search space
            end--;
        }
    }

    return start;  // start == end at minimum element's index
}

int main(){
    vector<int> rotated_arr1 = {2,5,6,8,11,12,15,18}; //0
    vector<int> rotated_arr2 = {5,6,8,11,12,15,18,2}; //1
    vector<int> rotated_arr3 = {6,8,11,12,15,18,2,5}; //2
    vector<int> rotated_arr4 = {8,11,12,15,18,2,5,6}; //3
    vector<int> rotated_arr5 = {11,12,15,18,2,5,6,8}; //4
    vector<int> rotated_arr6 = {18,2,5,6,8,11,12,15}; //7
    cout<<times_rotated(rotated_arr1)<<endl;
    cout<<times_rotated(rotated_arr2)<<endl;
    cout<<times_rotated(rotated_arr3)<<endl;
    cout<<times_rotated(rotated_arr4)<<endl;
    cout<<times_rotated(rotated_arr5)<<endl;
    cout<<times_rotated(rotated_arr6)<<endl;
    cout<<"NEW"<<endl;
    cout<<findMinIndex(rotated_arr6);
}