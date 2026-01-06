//Flipkart
//PS: Given an array of size “N”; find the longest subarray which has all distinct number in it
// B = [ 3 2 4 5 2 6 7 8 9 10]
// O/P - 8

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long

using namespace std;

int longestDistinctSubarray(vector<int> arr, int n){
    int maxLength = 0;
    unordered_map<int, int> hashmap;
    for(int i=0, j=0; j<n; j++){
        if(hashmap.find(arr[j])!=hashmap.end()){
            while(i<=hashmap[arr[j]]){
                hashmap.erase(arr[i]);
                i++;
            }
        } else{
            maxLength = max(maxLength, j-i+1);
        }
        hashmap[arr[j]] = j;
    }
    return maxLength;
}

int main(){
    vector<int> arr = {1,2,8,10,15,8};
    // vector<int> arr = {3, 2, 4, 5, 2, 6, 7, 8, 9, 10};
    int n = arr.size();
    cout<<longestDistinctSubarray(arr,n);
}