//PS: Given two arrays a and b -> can contain negative elements.
// Minimize summation of a[i]*b[i] overall i -> you are allowed to re-arrange a and b in any order


#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

long long minSumProduct(vector<int>& a, vector<int>& b) {
    int n = a.size();

    // Sort a in ascending order
    sort(a.begin(), a.end());

    // Sort b in descending order
    sort(b.begin(), b.end(), greater<int>());

    long long minProductSum = 0;

    // Calculate the minimum sum of products
    for (int i = 0; i < n; i++) {
        minProductSum += (long long)a[i] * b[i];
    }

    return minProductSum;
}

int main() {
    // Sample Test Case
    vector<int> a = {1, 3, -5};
    vector<int> b = {-2, 4, 1};

    long long result = minSumProduct(a, b);

    cout << "Minimum Summation of Products: " << result << endl;

    return 0;
}