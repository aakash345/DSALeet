//Find Max Consecutives ones by flipping at most k 0's

//--> Longest subarray with at most k 0's

#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<unordered_map>

using namespace std;

int maxZeroesBetter(vector<int> arr, int k){
    int maxLen = 0;
    int n = arr.size();
    int l = 0, r = 0;
    int cntZeroes = 0;
    while(r<n){
        if(arr[r]==0){
            cntZeroes++;
        }
        while(cntZeroes>k){
            if(arr[l]==0){
                cntZeroes--;
            }
            l++;
        }
        if(cntZeroes<=k){
            maxLen = max(maxLen, r-l+1);
        }
        r++;
    }
    return maxLen;
}

int maxZeroesOptimal(vector<int> arr, int k){
    int maxLen = 0;
    int n = arr.size();
    int l = 0, r = 0;
    int cntZeroes = 0;
    while(r<n){
        if(arr[r]==0){
            cntZeroes++;
        }
        if(cntZeroes>k){
            if(arr[l]==0){
                cntZeroes--;
            }
            l++;
        }
        if(cntZeroes<=k){
            maxLen = max(maxLen, r-l+1);
        }
        r++;
    }
    return maxLen;
}

int main(){
    vector<int> arr = {1,1,1,0,0,0,1,1,1,1,0};
    int k = 2;
    cout<<"Max Consecutives ones by flipping at most k 0's: "<<maxZeroesBetter(arr,k)<<endl;  //O(2N)
    cout<<"Max Consecutives ones by flipping at most k 0's: "<<maxZeroesOptimal(arr,k)<<endl; //O(N)
}