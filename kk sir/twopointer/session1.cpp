//PS: You are given TWO SORTED arrays ;
//both arrays were of size N ;
//you have to find a pair of numbers such that sum of those numbers <=x and as close as possible to x
// N = 4
// A = 1 4 5 7
// B = 10 20 30 40
// X = 32

//OP: 1, 30

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long

using namespace std;

int main(){
    vector<int> a = {1,2,3,4,5,6};
    vector<int> b = {800, 1000, 1200, 1500, 1550, 1800};
    int k = 1100;
    int n = a.size();
    int m = b.size();

    //Two pointers
    int i = 0;
    int j = m-1;

    int ans = INT_MIN;
    while(i<n && j>=0){
        int sum = a[i] + b[j];
        if(sum>k){ //we need to decrease the sum
            j--;
        } else if(sum<=k){ //possible ans or can increment for possible ans
            ans = max(ans, sum);
            i++;
        }
    }
    cout<<"Ans: "<<ans<<endl;
}


//IMP
// -> Whenever you have two options you cannot
// decide which one is better -> 2 pointer
// algorithm will not work
// -> 2 pointer algorithm will only work when there
// is exactly 1 option → so you can move in that
// direction towards your solution