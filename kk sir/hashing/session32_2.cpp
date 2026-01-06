//PS: Given an array of size “N”; find the number of quadruplets; such that A[i] > A[j] < A[k] >A[l] such that i < j < k < l ;
// 1<=N<=1000

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int noOfQuadruplets(vector<int> arr, int n){
    int count = 0;
    vector<int> prefix(n, 0);
    vector<int> suffix(n, 0);

    prefix[0] = 0;
    for(int j=1; j<n; j++){  //for j and i, j is fixed --> i: j-1 till 0
        int prefixCount = 0;
        for(int i=j-1; i>=0; i--){
            if(arr[i]>arr[j]){
                prefixCount+= 1;
            }
        }
        prefix[j] = prefixCount;
    }

    suffix[n-1] = 0;
    for(int k=n-2; k>=0; k--){
        int suffixCount = 0;
        for(int l=k+1; l<n; l++){
            if(arr[k]>arr[l]){
                suffixCount+= 1;
            }
        }
        suffix[k] = suffixCount;
    }

    for(int j=1; j<n-1; j++){//prefix[0] = 0, and suffix[n-1]=0, so ignoring them
        int k = j + 1;
        while (k < n-1) {
            if (arr[j] < arr[k]) {
                count += prefix[j] * suffix[k];
            }
            k++;
        }
    }
    return count;
}

int main(){
    vector<int> arr = {1, 5, 2, 11, 5};
    cout<<"NO OF QUADRUPLETS: "<<noOfQuadruplets(arr, arr.size())<<endl;
}