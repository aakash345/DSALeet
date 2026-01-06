//PS: Given an unsorted array of integers, find the number of continuous subarrays having sum exactly equal to a given number k.
// Input:
// N = 5
// Arr = {10 , 2, -2, -20, 10}
// k = -10
// Output: 3
// Explaination:
// Subarrays: arr[0...3], arr[1...4], arr[3..4]
// have sum exactly equal to -10.
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int findSubArraySum(vector<int> Arr, int N, int k)
    {
        // code here
        unordered_map<int,int> prefixSum;
        int currSum = 0;
        int count = 0;
        for(int i=0;i<N;i++){
            currSum += Arr[i];
            if(currSum==k){
                count++;
            }
            cout<<currSum<<endl;
            if(prefixSum.find(currSum-k)!=prefixSum.end()){
                count += prefixSum[currSum-k];
            }
            prefixSum[currSum]++;

        }
        return count;
    }

int main(){
    int k = -10;
    // vector<int> arr = {1,2,3,4,5,5,5,5};
    vector<int> arr = {10 , 2, -2, -20, 10};
    cout<<findSubArraySum(arr, arr.size(), k);
}