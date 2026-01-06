//PS: https://www.desiqna.in/16104/rubrik-oa-sde1-solution-by-kumar-k
// Given two arrays of size N each containing the elements 1 to N, find the minimum number of operations needed to transform the second array into the first.
// Turn Array2 into Array1

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;

// for longest common subsarray, if i...j is valid then i+1 to j+1 will also be invalid, so update i=j+1

int noOfOperations(vector<int> arr, vector<int> brr){
    int n = brr.size();
    int ans = 0;
    unordered_map<int, int> hashmap;
    for(int i = 0; i<n; i++){
        hashmap[brr[i]] = i;
    }

    //longest common subarray
    int i = 0, j = 0;
    while(i<n){
        int count  = 0; //don't forget
        j = i;
        while(j<n-1){
            if(hashmap[arr[j]]<hashmap[arr[j+1]]){ //in arr, elements needs to be continuous
                count++;
            } else{
                break;
            }
            j++;
        }
        i = i+count+1;  //update i by next to j
        ans = max(ans, count+1); //+1 bcz count is starting from 0, we need to consider the element itself
    }
    //

    return n-ans;  //other than common elements, are the elements which needs to be moved
}

int main(){
    vector<int> arr = {4,2,3,1,5,6};
    vector<int> brr = {3,1,4,6,5,2};

    cout<<noOfOperations(arr, brr)<<endl;
}

// idx: 0   1    2   3   4   5
// --------------------------------
// arr:          3   1   5
// brr: 3   1            5