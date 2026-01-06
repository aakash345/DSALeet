//PS:  Given two arrays a and b -> can contain negative elements.
// Maximize summation of a[i]*b[i] overall i -> you are allowed to re-arrange a and b in any order


#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

long long maxSumProduct(vector<int>& a, vector<int>& b) {
    int n = a.size();

    // Sort both arrays in ascending order
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    long long maxProductSum = 0;

    // Calculate the maximum sum of products
    for (int i = 0; i < n; i++) {
        maxProductSum += (long long)a[i] * b[i];
    }

    return maxProductSum;
}

int main() {
    // Sample Test Case
    vector<int> a = {1, 3, -5};
    vector<int> b = {-2, 4, 1};

    long long result = maxSumProduct(a, b);

    cout << "Maximum Summation of Products: " << result << endl;

    return 0;
}