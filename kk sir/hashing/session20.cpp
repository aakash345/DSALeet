//PS: https://www.desiqna.in/13267/microsoft-coding-oa-sde-1-may-3-2023

// Question1: Given an array A consisting of N integers, returns the maximum sum of two numbers whose digits add up to an equal sum.
// if there are not two numbers whose digits have an equal sum, the function should return -1.
// Constraints: N is integer within the range [1, 200000]
// each element of array A is an integer within the range [1, 1000000000]

// Example1:
// Input:
// A = [51, 71, 17, 42]
// Output: 93
// Explanation: There are two pairs of numbers whose digits add up to an equal sum: (51, 42) and (17, 71), The first pair sums up to 93

// Example2:
// Input:
// A = [42, 33, 60]
// Output: 102
// Explanation: The digits of all numbers in A add up the same sum, and choosing to add 42 and 60 gives the result 102

// Example3:
// Input:
// A = [51, 32, 43]
// Output: -1
// Explanation: All numbers in A have digits that add up to different, unique sums

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int digiSum(int num){
    int sum = 0;
    while(num>0){
        sum += num%10;
        num = num/10;
    }
    return sum;
}

int main(){
    vector<int> arr = {51, 32, 43};
    // vector<int> arr = {42, 33, 60};
    // vector<int> arr = {51, 71, 17, 42};

    unordered_map<int, int> hashmap;
    for(auto it: arr){
        int digitsum = digiSum(it);
        hashmap[digitsum] = max(it, hashmap[digitsum]);
    }
    int maxSum = -1;
    for(int i=0; i<arr.size(); i++){
        int digitsum = digiSum(arr[i]);
        if(arr[i]!=hashmap[digitsum]){
            maxSum = max(maxSum, arr[i]+hashmap[digitsum]);
        }
    }
    cout<<maxSum<<endl;
}


//APPROACH: https://docs.google.com/document/d/1HJdcMlBm8CfIxs8d-lZYNy9oFsVO-aepVzDkrEgeyas/edit?tab=t.0

// Sol: Efficiently using hashing.
// [12 33 6 85                          42]
// —> say you are at index i ; digitsum = 6 ; now you want to bond with guys who have digitsum as 6 from 1 to i-1 ; how can u know that thing efficiently without traveling the array from 1 to i-1 ?

// —> you can do that with the help of a hashmap which the previous history of array from 1 to i-1 index.

// —> we can create a hashmap which stores (digitsum , value)

// [12 33 6 51 85                          42]

// Index 1 : Hashmap {
// (3,12)

// }

// Index 2 :
// Hashmap {
// (3,12)
// (6,33)
// }

// Index 3 :
// Hashmap {
// (3,12)
// (6,6)--> we cannot replace by (6,6) as 33 is bigger than 6 ; and we want bigger values

// }

// Final hashmap :
// {
// (3,12)
// (6,33)
// }

// Index 4 : You can replace (6,33) with (6,51) should you do that ?
// → we want larger values on the right hand side so we can replace.

// Final Hashmap :
// {
// (3,12)
// (6,51)
// }

// Index 5 :
// {
// (3,12)
// (6,51)
// (13,85)
// }

// Index 6 : Number is 42 … digitsum is 6 → with whom can it make pairs ? now you can directly know the answer with just one check l answer is nothing pair(42 + hashmap[digitsum]) → (42 + hashmap[6])

// —->(42 + 51) == answer for index i

// Similarly do for all the indices calculate the maximum and you are done.
