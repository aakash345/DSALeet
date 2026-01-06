//AMAZON
//PS: https://docs.google.com/document/d/1taIf64o4VlUOsPXqt8wG--OpsOSo-xyWE0MupwLf4Ck/edit?tab=t.0

// Understanding -  For all pairs (i,j) such that i < j calculate F(i,j) and find sum of all the F(i,j) | 1 <=N <= 100000 | 1<=B[i]<=100000

// Break f(i,j) and observe.
// f(i,j) = b[i]*pow(10,y) + b[j]*(y-1) where y = digit count of b[j]

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>
#include <cmath>

using namespace std;

double decimal_count(int num){
    return to_string(num).length();

    // int count = 0;
    // if(num/10==0){
    //     return 1;
    // }
    // return 1+ decimal_count(num/10);
}

long long sumByConcate(vector<int> arr){
    long long ans = 0;
    int n = arr.size()-1; //1 based indexing
    long long sum = 0;
    for(int j=1; j<=n; j++){
        double y = decimal_count(arr[j]);
        double vl = (j-1) * arr[j] + pow(10, y) * sum;
        cout<<vl<<endl;
        ans+= vl;
        sum+= arr[j];
    }
    return ans;
}

int main(){
    vector<int> arr = {0,3,14,15}; //1 based indexing
    cout<<"SUM OF ALL POSSIBLE VALUES BY CONCATENATING: "<<sumByConcate(arr)<<endl;
}