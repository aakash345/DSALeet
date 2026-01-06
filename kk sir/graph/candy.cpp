#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>

using namespace std;

int minCandy(vector<int>& arr){
    int n = arr.size();
    vector<int> left(n);
    left[0] = 1;
    for(int i=1; i<n; i++){
        if(arr[i]>arr[i-1]){
            left[i] = left[i-1]+1;
        } else{
            left[i] = 1;
        }
    }

    int curr = 1, right = 1;   //Instead of using vector for right, we will calculate right value, and sum for i from back

    int sum = max(1, left[n-1]);  //Don't forget this

    for(int i=n-2; i>=0; i--){
        if(arr[i]>arr[i+1]){
            curr = right +1;
            right = curr;
        } else{
            curr = 1;
            right = 1;
        }
        sum = sum + max(left[i], curr);
    }
    return sum;
}

int minCandyOptimized(vector<int>& arr){
    int sum = 1; //assuming 0 index is assigned
    int i = 1; //starting from 1 index (if next is smaller, this i-1 would be discarded in last condition)
    int n = arr.size();
    while(i<n){
        if(arr[i]==arr[i-1]){
            sum+=1;
            i++;
            continue;
        }

        int peak = 1;
        while(i<n && arr[i]>arr[i-1]){
            peak+=1;
            sum+= peak;
            i++;
        }
        int down = 0;
        while(i<n && arr[i]<arr[i-1]){
            down+=1;
            sum+= down;
            i++;
        }
        down++;

        if(peak<down){
            sum+= down-peak;
        }
    }
    return sum;
}

int main(){
    vector<int> arr= {1,0,2};
    cout<<minCandyOptimized(arr);
}