//PS: https://docs.google.com/document/d/1x7Rc4e8vfeCTrSEx8d__ZQlw8XtWdACXMPtH_XQP8KU/edit?tab=t.0

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
    int count = 0;
    unordered_map<int, int> hashmap;
    for(auto k: nums3){
        for(auto l: nums4){
            hashmap[k+l]++;
        }
    }
    for(auto i: nums1){
        for(auto j: nums2){
            count+= hashmap[-(i+j)];
        }
    }

    return count;
}

int main(){
    vector<int> nums1 = {1,2};
    vector<int> nums2 = {-2,-1};
    vector<int> nums3 = {-1,2};
    vector<int> nums4 = {0,2};

    cout<<"4 SUM COUNT: "<<fourSumCount(nums1, nums2, nums3, nums4);
}



//APPROACH:
// -Create an empty map called "mp" to store integer keys and their corresponding counts.

// -Iterate over each element "k" in the "nuns3" vector.

// -For each "k", iterate over each element "l" in the "nums4" vector.

// -Add the sum of "k" and "l" as a key in the map "mp" and increment its count by 1.

// -Initialize a variable "count" to 0.

// -Iterate over each element "i" in the "nums1" vector.

// -For each "i", iterate over each element "j" in the "nums2" vector.

// -Find the value associated with the key -(i + j) in the map "mp" and add it to the "count".

// -Return the value of "count" as the result.
