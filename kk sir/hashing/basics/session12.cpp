//PS: Given an array arr[] of n integers and a target value, the task is to find the number of pairs of integers in the array whose sum is equal to target.
// Input: arr[] = {1, 5, 7, -1, 5}, target = 6
// Output:  3
// Explanation: Pairs with sum 6 are (1, 5), (7, -1) & (1, 5).
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include<limits.h>

using namespace std;

int main(){
    vector<int> arr = {5,3,5,7,4,2,4,8,5};
    int k=12;

    unordered_map<int, int> freqMap;
    int count =0;
    for(int i=0; i<arr.size(); i++){
        if(freqMap.find(k-arr[i])!=freqMap.end()){
            count+=freqMap[k-arr[i]];
        }
        freqMap[arr[i]]+=1;
    }
    cout<<count<<endl;
}