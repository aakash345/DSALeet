//PS: Given an unsorted array of integers nums, return the length of the longest consecutive elements sequence.
// Input: nums = [100,4,200,1,3,2]
// Output: 4
// Explanation: The longest consecutive elements sequence is [1, 2, 3, 4]. Therefore its length is 4.

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include<limits.h>

using namespace std;

int longestConsecutive(vector<int>& nums) {
    unordered_map<int, bool> existMap;
    unordered_map<int, bool> checked;
    for(auto it: nums){
        existMap[it] = true;
    }
    int maxSize = 0;
    for(auto it: nums){
        if(!existMap[it-1] && !checked[it]){
            int size = 0;
            while(existMap[it]){
                checked[it] = true;
                size+=1;
                it++;
            }
            maxSize = max(maxSize, size);
        }
    }
    return maxSize;
}

int longestConsecutive_usingOneHashMap(vector<int>& nums) {
        unordered_map<int, bool> existMap;
        // unordered_map<int, bool> checked;
        for(auto it: nums){
            existMap[it] = true;
        }
        int maxSize = 0;
        for(auto it: nums){
            if(!existMap[it-1]){
                int size = 0;
                while(existMap[it]){
                    existMap[it] = false;
                    size+=1;
                    it++;
                }
                maxSize = max(maxSize, size);
            }
        }
        return maxSize;
    }
