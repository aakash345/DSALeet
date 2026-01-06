//https://leetcode.com/problems/move-zeroes/description/

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;

void moveZeroes(vector<int>& arr) {
    int i = 0, j = 0;
    int n = arr.size();
    while(j<n){
        if(arr[j]!=0){
            swap(arr[i], arr[j]);
            i++;
            j++;
        } else{
            j++;
        }
    }
    i++;
    while(i<n){
        arr[i] = 0;
        i++;
    }
}

int main(){
    vector<int> arr = {0,1,0,3,12};
    moveZeroes(arr);
    for(auto it:arr){
        cout<<it<<" ";
    }
}