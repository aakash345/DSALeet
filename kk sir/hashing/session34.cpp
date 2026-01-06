//PS: https://docs.google.com/document/d/1kBBhraTmmds4ntp3qr7DXcDETn0YGSSIrrpz5nmIN4E/edit?tab=t.0
// Nutanix
// Given 5 arrays :- A,B,C,D,E  all of size “N”
// Element in the array can range from [-10^9……….10^9]
// Find the number of tuplets (i,j,k,l,m) such that  -
// a[i] + b[j] + c[k] + d[l] + e[m] = 0


#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int noOfTuplets(vector<int> a, vector<int> b, vector<int> c, vector<int> d, vector<int> e){
    int count = 0;
    int n = a.size();
    //i,j,k,l,m
    unordered_map<int, int> hashmap;
    for(int l=0; l<n; l++){
        for(int m=0; m<n; m++){
            int sum = d[l]+e[m];
            hashmap[sum]++;
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            for(int k=0; k<n; k++){
                int sum = a[i]+b[j]+c[k];
                count+= hashmap[-sum];
            }
        }
    }

    return count;
}

int main(){
    vector<int> a = {2,5};
    vector<int> b = {3,8};
    vector<int> c = {-5,8};
    vector<int> d = {5,10};
    vector<int> e = {-10,100};

    cout<<"Number of tuplets whose sum is 0: "<<noOfTuplets(a,b,c,d,e)<<endl;
}