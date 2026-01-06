//Microsoft
//PS: https://docs.google.com/document/d/1nbpd2YNAFk1M1ptY3S7e_4Sbot_3afSTbKP6SFAESzU/edit?tab=t.0
// Given an array of size “N”; find -> find the number of unordered quadruplets (i,j,k,l) such that b[i] + b[j] + b[k] + b[l] = 0

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int noOfQuadRuplets(vector<int> arr){
    int n = arr.size();
    unordered_map<int, int> hashmap;
    for(int i=3; i<n; i++){
        hashmap[arr[i]]++;
    }

    int count = 0;
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            for(int k=j+1; k<n-1; k++){
                int d = -(arr[i]+arr[j]+arr[k]);
                count+= hashmap[d];
                hashmap[arr[k+1]]--;
            }
            for(int z=j+3; z<n; z++){
                hashmap[arr[z]]++;
            }
        }
    }
    return count;
}

int optimizedNoOfQuadRuplets(vector<int> arr){
    int n = arr.size();
    unordered_map<int, int> hashmap;
    for(int k=2; k<n; k++){ //0:i, 1:j
        for(int l=k+1; l<n; l++){
            hashmap[arr[k]+arr[l]]++;
        }
    }

    int count = 0;
    for(int j=1; j<n-1; j++){
        for(int i=0; i<j; i++){
            count += hashmap[-(arr[i]+arr[j])];
        }
        for(int j1= j+2; j1<n; j1++){ //when j is incremented in next iteration, we want to remove all pairs of next j i.e j+1 with next j+1 i.e j+2 elements in hashmap
            hashmap[arr[j+1]+arr[j1]]--;
        }
    }
    return count;
}

int main(){
    vector<int> arr = {1,2,3,4,-1,-2,-2};
    cout<<"Number of unordered quaduplets: "<<noOfQuadRuplets(arr)<<endl;
    cout<<"Number of unordered quaduplets: "<<optimizedNoOfQuadRuplets(arr)<<endl;
}