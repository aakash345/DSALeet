//AMAZON
//PS: https://docs.google.com/document/d/1_BkU4-Fq2GSngUWcbbacwtcqHRpOEgSfHDBaqhvp5zY/edit
//We will always sort the array first to visualize better

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long

using namespace std;

// Given an array B ; find the number of pairs such that b[i] + b[j] <= k
int pairsLessThanK(vector<int> arr, int k){
    int count = 0;
    int i = 0;
    int j = arr.size()-1;
    while(i<=j){
        int sum = arr[i] + arr[j];
        if(sum<=k){
            count = count + j - i;
            cout<<"Count: "<<count<<endl;
            i++;
        } else{
            j--;
        }
    }
    return count;
}

// Given an array B find the number of pairs such that L <= (b[i] + b[j]) <= R



int main(){
    vector<int> arr = {0,1,2,3,4,5,6,7};
    int k = 6;
    //Sort the array
    cout<<"Pairs Less than k: "<<pairsLessThanK(arr, k)<<endl;

    int l = 3, r = 5;
    cout<<"Pairs Greater than L and Less than R: "<<pairsLessThanK(arr, r) - pairsLessThanK(arr, l-1)<<endl;
    //Since arr is sorted, till r will include all pairs less than r, and r - (l-1) will include all pairs less than r and greater than l
}