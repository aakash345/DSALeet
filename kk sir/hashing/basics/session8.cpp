//PS: Find COUNT of smallest/largest subarrays with sum k in given array

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

void largestSubArray(vector<int> arr, unordered_map<int, int> prefix_sum_freq, int k){
    int sum = 0;
    int maxLength = 0;
    int count = 0;
    for(int j=0; j<arr.size(); j++){
        sum += arr[j];
        if(prefix_sum_freq.find(sum-k)!=prefix_sum_freq.end()){
            int length = j - (prefix_sum_freq[sum-k] + 1) + 1;
            if(length>maxLength){ //if an new maxlength subarray is found, update maxlength and set count to 1
                maxLength = length;
                count=1;
            } else if(length==maxLength){ //if another same maxlength subarray is found, just update count
                count+=1;
            }
        }

        if(prefix_sum_freq.find(sum)==prefix_sum_freq.end()){  //for largest subarray we will only keep first occurrence index
            prefix_sum_freq[sum] = j;
        }
    }
    if (count>0) {
        cout << "Count of Largest subarray with sum " << k << " is " << count << " MaxLength: "<<maxLength<<endl;
    } else {
        cout << "No subarray with sum " << k << endl;
    }
}

void smallestSubArray(vector<int> arr, unordered_map<int, int> prefix_sum_freq, int k){
    int sum = 0;
    int minLength = INT_MAX;
    int count=0;
    for(int j=0; j<arr.size(); j++){
        sum += arr[j];
        if(prefix_sum_freq.find(sum-k)!=prefix_sum_freq.end()){
            int length = j - (prefix_sum_freq[sum-k] + 1) + 1;
            if(length<minLength){
                minLength = length;
                count=1;
            } else if(length==minLength){
                count+=1;
            }
        }

        prefix_sum_freq[sum] = j;
    }
    if (count>0) {
        cout << "Count of Smallest subarray with sum " << k << " is " << count << " MinLength: "<<minLength<<endl;
    } else {
        cout << "No subarray with sum " << k << endl;
    }
}
int main(){
    // vector<int> arr = {3,2,3,3,2,8};
    // int k=8;
    vector<int> arr = {1, 2, 3, 4, 2, 5};
    int k = 5;
    unordered_map<int, int> prefix_sum_freq;
    prefix_sum_freq[0] = -1;
    largestSubArray(arr, prefix_sum_freq,k);
    smallestSubArray(arr, prefix_sum_freq,k);

}