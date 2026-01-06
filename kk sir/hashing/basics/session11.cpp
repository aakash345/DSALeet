//PS: Given an array arr[] with repeated elements, the task is to find the maximum distance between two occurrences of an element.
// Input: arr = [3, 2, 1, 2, 1, 4, 5, 8, 6, 7, 4, 2]
// Output: 10
// Explanation: maximum distance for 2 is 11-1 = 10, maximum distance for 1 is 4-2 = 2 ,maximum distance for 4 is 10-5 = 5, So max distance is 10.

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include<limits.h>

using namespace std;

int maxDistance(vector<int> &arr) {
    unordered_map<int, int> indexMap;  //{element, index}
    int maxi=0;
    for(int i=0; i<arr.size(); i++){
        if(indexMap.find(arr[i])!=indexMap.end()){ //if not first occurrence
            maxi = max(maxi, i-indexMap[arr[i]]);
        } else{                         //if first occurrence
            indexMap[arr[i]] = i;
        }
    }
    return maxi;
}

int main(){
    vector<int> arr = {3, 2, 1, 2, 1, 4, 5, 8, 6, 7, 4, 2};
    cout<<maxDistance(arr)<<endl;
}
