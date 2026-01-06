#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <unordered_set>
#include <cmath>
typedef long long ll;
using namespace std;

// ll solve(vector<int> quantity, ll capacity, ll maxParcel) {
//     ll total = 0;
//     ll n = quantity.size();
//     ll a = 0;
//     for (ll i = 0; i < n; i++) {
//         total += quantity[i];
//         a = max(a, (quantity[i] + maxParcel - 1) / maxParcel);
//     }
//     ll ans = (total + capacity - 1) / capacity;
//     return max((ll)ans, (ll)a);
// }

// int main(){
//     vector<int> quantity = {2,4};
//     ll capacity = 3, maxParcel = 2;
//     cout <<solve(quantity, capacity, maxParcel) << "\n";
//     return 0;
// }

int minTrucks(int n, vector<int>& quantity, int capacity, int max_parcels_of_same_type) {
    int total_trucks_for_types = 0;
    int total_parcels = 0;

    // Calculate the number of trucks required for each product type
    for (int i = 0; i < n; ++i) {
        int trucks_for_type = (quantity[i] + max_parcels_of_same_type - 1) / max_parcels_of_same_type;
        total_trucks_for_types = max(total_trucks_for_types, trucks_for_type);
        total_parcels += quantity[i];
    }

    // Calculate the number of trucks required based on total capacity
    int trucks_based_on_capacity = (total_parcels + capacity - 1) / capacity;

    // The final answer is the maximum of the two values
    return max(total_trucks_for_types, trucks_based_on_capacity);
}

int main() {
    // Example 1
    int n1 = 2;
    vector<int> quantity1 = {2, 4};
    int capacity1 = 3;
    int max_parcels_of_same_type1 = 2;
    cout << "Example 1: " << minTrucks(n1, quantity1, capacity1, max_parcels_of_same_type1) << endl;

    // Example 2
    int n2 = 3;
    vector<int> quantity2 = {4, 4, 3};
    int capacity2 = 3;
    int max_parcels_of_same_type2 = 3;
    cout << "Example 2: " << minTrucks(n2, quantity2, capacity2, max_parcels_of_same_type2) << endl;

    // Example 3
    int n3 = 4;
    vector<int> quantity3 = {3, 2, 2, 6};
    int capacity3 = 2;
    int max_parcels_of_same_type3 = 1;
    cout << "Example 3: " << minTrucks(n3, quantity3, capacity3, max_parcels_of_same_type3) << endl;

    return 0;
}