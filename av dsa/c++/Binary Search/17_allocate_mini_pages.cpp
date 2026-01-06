//Allocate minimum number of pages
//Minimize maximum number of pages that can be allocated to a student.
#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;
int find_max(vector<int>arr){
    int res=-1;
    for(int i=0;i<arr.size();i++){
        res = max(arr[i],res);
    }
    return res;
}
int sum_of_all(vector<int>arr){
    int sum=0;
    for(int i=0;i<arr.size();i++){
        sum = sum+arr[i];
    }
    return sum;
}
bool isvalid(vector<int>arr, int n, int k, int maxi){
    int student = 1;
    int sum = 0;
    for(int i=0;i<n;i++){
        sum = sum+arr[i];
        if(sum>maxi){
            student++;
            sum = arr[i];
        }
        if(student>k){
            return false;
        }
    }
    return true;
}
int minimize_max_pages(vector<int>arr, int k){
    int start = find_max(arr);
    int end = sum_of_all(arr);
    int mid,n,res;
    n = arr.size();
    while(start<=end){
        mid = start+(end-start)/2;
        if(isvalid(arr,n,k,mid)==true){
            res = mid;
            end = mid-1;
        }
        else{
            start = mid+1;
        }
    }
    return res;
}
int main(){
    vector<int>arr = {10,10,10,10};
    // vector<int>arr = {10,20,30,40};
    int k = 2;
    cout<<minimize_max_pages(arr,k);
}

// Related Problems For Practice :
// Book Allocation Problem (GFG)
// Aggressive cow (spoj)
// Prata and roti (spoj)
// EKO (spoj)
// Google kickstart A Q-3 2020
// Painter Partition Problem
//  + Below Leetcode Problems
// 1482 Minimum Number of Days to Make m Bouquets
// 1283 Find the Smallest Divisor Given a Threshold
// 1231 Divide Chocolate
// 1011 Capacity To Ship Packages In N Days
// 875 Koko Eating Bananas Minimize 
// 774 Max Distance to Gas Station
// 410 Split Array Largest Sum