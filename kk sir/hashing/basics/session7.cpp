//PS: Find largest/smallest subarray with sum k in Given Array

//APPROACH: Use the Hashmap and for every j, we will calculate i using formula p[i-1] = p[j] - k. Now we will check in map for the index where p[i-1] has come. We will calculate current Length using j-i+1 and compare this length with Max and Min length and Update them if necessary.

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

void largestSubArray(vector<int> arr, unordered_map<int, int> prefix_sum_freq, int k){
    int sum = 0;
    int maxLength = 0;
    pair<int, int> result = {-1, -1};
    for(int j=0; j<arr.size(); j++){
        sum += arr[j];
        if(prefix_sum_freq.find(sum-k)!=prefix_sum_freq.end()){
            int length = j - (prefix_sum_freq[sum-k] + 1) + 1;
            if(length>maxLength){
                maxLength = length;
                result = {prefix_sum_freq[sum - k] + 1, j};
            }
        }

        if(prefix_sum_freq.find(sum)==prefix_sum_freq.end()){  //for largest subarray we will only keep first occurrence index
            prefix_sum_freq[sum] = j;
        }
    }
    if (result.first != -1) {
        cout << "Largest subarray with sum " << k << " is from index " << result.first << " to " << result.second << endl;
    } else {
        cout << "No subarray with sum " << k << endl;
    }
}

void smallestSubArray(vector<int> arr, unordered_map<int, int> prefix_sum_freq, int k){
    int sum = 0;
    int minLength = INT_MAX;
    pair<int, int> result = {-1, -1};
    for(int j=0; j<arr.size(); j++){
        sum += arr[j];
        if(prefix_sum_freq.find(sum-k)!=prefix_sum_freq.end()){
            int length = j - (prefix_sum_freq[sum-k] + 1) + 1;
            if(length<minLength){
                minLength = length;
                result = {prefix_sum_freq[sum - k] + 1, j};
            }
        }

        prefix_sum_freq[sum] = j;
    }
    if (result.first != -1) {
        cout << "Smallest subarray with sum " << k << " is from index " << result.first << " to " << result.second << endl;
    } else {
        cout << "No subarray with sum " << k << endl;
    }
}
int main(){
    vector<int> arr = {3,0,1,3,-2,2};
    int k=4;
    unordered_map<int, int> prefix_sum_freq;
    prefix_sum_freq[0] = -1; //necessary if from 0 till i, sum-k becomes 0, it means 0 to i is the length i.e length= i - (-1) = i+1
    //or else, add a condition if sum==k, length = i+1
    largestSubArray(arr, prefix_sum_freq,k);
    smallestSubArray(arr, prefix_sum_freq,k);

}