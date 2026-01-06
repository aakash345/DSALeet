//Find Missing & Repeating Number
// You are given a read-only array of N integers with values also in the range [1, N] both inclusive. Each integer appears exactly once except A which appears twice and B which is missing. The task is to find the repeating and missing numbers A and B where A repeats twice and B is missing.


//Try XOR Approach in Future when I will start Bit Manipulation (Todays Date: 21 June 2025)

#include<iostream>
#include<queue>

using namespace std;

//Maths Approach
vector<int> findMissingRepeatingNumbers(vector<int> a) {
    int n = a.size();

    long long sumN = n*(n+1)/2;
    long long sumSq = n*(n+1)*(2*n+1)/6;

    long long sumOfGiven = 0, sumSqofGiven = 0;
    for(int i=0; i<n; i++){
        sumOfGiven += a[i];
        sumSqofGiven += (long long)a[i] * (long long)a[i];
    }

    // s - sn = x - y
    long long x_minus_y = sumOfGiven - sumN;

    // s2 - sn2 = x2 - y2
    long long xsq_minus_ysq = sumSqofGiven - sumSq;

    // x + y = (x2-y2)/(x-y)
    long long x_plus_y = xsq_minus_ysq/x_minus_y;

    //x = ((x+y) + (x-y))/2
    long long x = (x_plus_y + x_minus_y)/2;

    //y = x - (x-y)
    long long y = x - x_minus_y;
    return {(int) x, (int)y};

}

//Bit Manipulation (XOR, AND)
vector<int> findMissingRepeatingNumbers_meth2(vector<int> a) {
    int xr = 0;
    int n = a.size();
    for(int i=0; i<n; i++){
        xr = xr ^ a[i];     //xor of array elements
        xr = xr ^ (i+1);    //xor of n natural numbers
    }

    //To find the bitNo where it is different
    int bitNo=0;
    while(1){
        if((xr & (1<<bitNo)) !=0){
            break;
        }
        bitNo++;
    }

    int zero_club = 0;
    int ones_club = 0;

    //for array elements
    for(int i=0; i<n; i++){
        //part of 1 club
        if((a[i] & (1<<bitNo))!=0){
            ones_club = ones_club ^ a[i];
        } else{
            zero_club = zero_club ^ a[i];
        }
    }
    //for n natural numbers
    for(int i=1; i<=n; i++){
        //part of 1 club
        if((i & (1<<bitNo))!=0){
            ones_club = ones_club ^ i;
        } else{
            zero_club = zero_club ^ i;
        }
    }

    //Verify which is repeating and missing from ones_club or zero_club
    int cnt=0;
    for(int i=0; i<n; i++){
        if(a[i]==zero_club){
            cnt++;
        }
    }
    if(cnt==2){
        //zero_club is repeating and one_club is missing
        return {zero_club, ones_club};
    } else{
        return {ones_club, zero_club};
    }


}

int main(){
    vector<int> a = {3, 1, 2, 5, 4, 6, 7, 5};
    vector<int> ans = findMissingRepeatingNumbers(a);
    cout << "Method 1: The repeating and missing numbers are: {" << ans[0] << ", " << ans[1] << "}\n";

    vector<int> ans2 = findMissingRepeatingNumbers_meth2(a);
    cout << "Method 2: The repeating and missing numbers are: {" << ans[0] << ", " << ans[1] << "}\n";
}