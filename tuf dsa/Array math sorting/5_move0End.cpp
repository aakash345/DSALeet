//Move all zeros to end of array

// You are given an array of integers, your task is to move all the zeros in the array to the end of the array and move non-negative integers to the front by maintaining their order.

#include<iostream>
#include<queue>
#include<algorithm>

using namespace std;

void moveZeros(vector<int>& arr, int n){
    int j = -1;
    for(int i=0; i<n; i++){
        if(arr[i]==0){
            j = i;
            break;
        }
    }
    if(j==-1){  //No zero found
        return;
    }

    for(int i=j+1; i<n; i++){   //j will always point to zero
        if(arr[i]!=0){
            swap(arr[i], arr[j]);
            j++;
        }
    }
}

int main(){
    vector<int> arr = {1, 0, 2, 3, 2, 0, 0, 4, 5, 1};
    int n = 10;
    moveZeros(arr, n);
    for (auto &it : arr) {
        cout << it << " ";
    }

}