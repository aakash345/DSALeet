//Find nth root of an integer

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

//Will overflow if m = 10^9
int midPowerN_oldMeth(int mid, int n){
    long long ans = 1;
    while(n>0){
        if(n%2==1){ //current n is odd
            ans = ans*mid;  //move 1 step
            n = n-1;
        }
        else{   //current n is even
            mid = mid*mid;  //move n/2 steps
            n = n/2;
        }
    }
    return ans;
}

//Optimized Way
// mid^n == m --> return 1
// mid^n < m --> return 0
// mid^n > m --> return 2
int midPowerN(int mid, int n, int m){
    long long ans = 1;
    for(int i=1; i<=n; i++){
        ans = ans*mid;
        if(ans>m){
            return 2;
        }
    }
    if(ans==m){
        return 1;
    } else{
        return 0;
    }
}

int nthRoot(int n, int m){
    int low = 1;
    int high = m;
    while(low<=high){
        int mid = low + (high-low)/2;
        int midPowN = midPowerN(mid, n, m); //optimal
        if(midPowN==1){
            return mid;
        }
        else if(midPowerN==0){
            low = mid+1;
        } else{
            high = mid-1;
        }
    }
    return -1;
}

int main(){
    int n = 3, m = 27;
    cout<<"Nth Root of Integer: "<<nthRoot(n,m)<<endl;
    cout<<"Old Method to find midPowerN: "<<midPowerN_oldMeth(5,2)<<endl;
}