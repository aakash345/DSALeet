//PS: https://www.geeksforgeeks.org/count-quadruplets-with-sum-k-from-given-array/

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

// Function to return the number of quadruplets having the given target sum
int countSum(const vector<int>& arr, int target) {
    int n = arr.size();
    int count = 0;
    unordered_map<int, int> mp;

    // Traverse from 0 to n-1, where arr[i] is the 3rd element
    for (int i = 0; i < n - 1; i++) {

        // All possible 4th elements
        for (int j = i + 1; j < n; j++) {
            // Sum of last two elements
            int temp = arr[i] + arr[j];
            // Check for valid sum of the first two elements
            if (temp < target) {
                count += mp[target - temp];
            }
        }

        // Store frequency of all possible sums of first two elements
        for (int j = 0; j < i; j++) {
            int temp = arr[i] + arr[j];
            if (temp < target) {
                mp[temp]++;
            }
        }
    }
    return count;
}

int main(){
    vector<int> arr = { 4, 5, 3, 1, 2, 4 };
    int target = 13;
    cout << countSum(arr, target);
}