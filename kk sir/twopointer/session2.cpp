//PS: https://www.geeksforgeeks.org/problems/find-the-closest-pair-from-two-arrays4215/1

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long

using namespace std;

vector<int> closestPairofTwoArray(vector<int> arr, vector<int> brr, int n, int m, int x){
    vector<int> res(4);
    //Two pointer
    int i=0;
    int j=m-1;

    //Imagine number line, x is ans, left side & right side possible closer value
    int ansLeft = INT_MIN;
    int ansRight = INT_MAX;
    int leftFlag = 0;
    int rightFlag = 0;
    while(i<n && j>=0){
        int sum = arr[i] + brr[j];
        if(sum>x){ //Right Side ans
            if(sum<ansRight){ //We want ans more closer to x on right
                ansRight = sum;
                res[0] = arr[i];
                res[1] = brr[j];
                rightFlag = 1;
            }
            j--;
        } else if(sum<=x){ //Left side or exact ans
            if(sum>ansLeft){ //We want ans more closer to x on left
                ansLeft = sum;
                res[2] = arr[i];
                res[3] = brr[j];
                leftFlag = 1;
            }
            i++;
        }
    }
    //Now, we will get ans closer from left, as well as ans closer from right
    //We will calculate absolute diff of both with x, and select the minimum diff side.
    if(leftFlag==1){
        int diffLeft = abs(x-ansLeft);
        if(rightFlag==1){
            int diffRight = abs(x-ansRight);
            if(diffLeft<diffRight){
                return {res[2], res[3]};
            } else{
                return {res[0], res[1]};
            }
        }
    }

    return {res[0], res[1]};
}

int main(){
    vector<int> arr = {1, 4, 5, 7};
    vector<int> brr = {10, 20, 30, 40};
    int x = 32;

    int n = arr.size();
    int m = brr.size();

    vector<int> res = closestPairofTwoArray(arr, brr, n, m, x);
    cout<<res[0]<<" "<<res[1]<<endl;
}