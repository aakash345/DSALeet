//PS: https://docs.google.com/document/d/1LthiOPD4CvHTu9d0_h_XKJF9U9BYdjYYetnjjAPQLpo/edit?tab=t.0
//Google
//Given an array of size “N”; find the number of triplets; such that A[i] >A[j]< A[k] such that i < j < k ;
// 1<=N<=1000


#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int noOfTriplets(vector<int> arr, int n){
    int count = 0;
    vector<int> prefix(n, 0);
    vector<int> suffix(n, 0);

    prefix[0] = 0;
    for(int j=1; j<n; j++){
        int prefixCount = 0;
        for(int i=0; i<=j-1; i++){
            if(arr[i]>arr[j]){
                prefixCount+= 1;
            }
        }
        prefix[j] = prefixCount;
    }

    suffix[n-1] = 0;
    for(int j=n-2; j>=0; j--){
        int suffixCount = 0;
        for(int k=j+1; k<n; k++){
            if(arr[j]<arr[k]){
                suffixCount+= 1;
            }
        }
        suffix[j] = suffixCount;
    }

    for(int i=1; i<n-1; i++){//prefix[0] = 0, and suffix[n-1]=0, so ignoring them
        count+= prefix[i]*suffix[i];
    }
    return count;
}

int main(){
    vector<int> arr = {5, 4, 8, 23, 5};
    cout<<"NO OF TRIPLETS: "<<noOfTriplets(arr, arr.size())<<endl;
}