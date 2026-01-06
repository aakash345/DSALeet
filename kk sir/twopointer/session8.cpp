//PS: https://docs.google.com/document/d/18JsYIqpFFBRxa9k63jeotMcPnGeU9-rlC3IvNEGw-8s/edit?tab=t.0
// Given two array A and B :- Find the number of good indices in array B
// Good Index meaning - When you remove this index :- array B becomes a subsequence of array A
//Salesforce

//We need to remove from B
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long

using namespace std;

bool check(vector<int> A, int m, vector<int> B, int n) {
    int i = 0;
    int j = 0;
    vector<int> prefB(n, -1);
    vector<int> sufB(m, -1);

    while(i<m && j<n){
        if(A[i]==B[j]){
            prefB[j] = i;
            i++;
            j++;
        } else{
            i++;
        }
    }

    i = m-1;
    j = n-1;
    while(i>=0 && j>=0){
        if(A[i]==B[j]){
            sufB[j] = i;
            i--;
            j--;
        } else{
            i--;
        }
    }

    int good = 0;
    for(int i=0; i<n; i++){
        int l = (i > 0) ? prefB[i-1] : -1;
        int r = (i < n-1) ? sufB[i+1] : m;
        if(l<r){
            good++;
        } else{
            cout<<"Bad Indices: "<<i<<endl;
        }
    }

    if(good>0){
        cout<<"Total Good indices: "<<good<<endl;
        return true;
    }
    return false;
}

int main(){
    vector<int> a = {1, 2, 5, 8, 8, 6, 5, 4, 3};
    vector<int> b = {5, 5};

    // vector<int> a = {1, 8, 1, 1, 1};
    // vector<int> b = {1, 8, 15, 8, 1};

    cout<<check(a, a.size(), b, b.size());
}


// https://youtube.com/playlist?list=PLyHJZXNdCXsd2e3NMW9sZbto8RB5foBtp&si=zWyOFD8MQitc22-k/