#include<iostream>
#include<queue>
#include<math.h>
using namespace std;
int solve(int n, int k){
    if(n==1 && k==1){
        return 0;
    }
    int mid = pow(2,n-1)/2;
    if(k<=mid){
        return solve(n-1,k);
    }
    else{
        return !solve(n-1,k-mid);
    }
    return -1;
}

int main(){
    int n,k;
    n = 3;
    k = 1;
    cout<<solve(n,k)<<endl;
}