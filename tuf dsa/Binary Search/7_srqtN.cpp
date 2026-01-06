//Find sqrt of an integer
//floor value

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

int sqrtN(int n){
    int low = 1;
    int high = n;
    int ans = 1;
    while(low<=high){
        long long mid = low + (high-low)/2;
        long long val = mid*mid;
        if(val<=n){
            ans = mid;
            low = mid+1;
        } else{
            high = mid-1;
        }
    }
    // return ans;
    return high;
}

int main(){
    int n = 37;
    cout<<"Sqrt of Integer: "<<sqrtN(n)<<endl;
}