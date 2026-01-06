

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long int
using namespace std;

int main() {
    vector<ll> b = {1,2,3,5,6};
    int n = b.size();
    vector<int> target = {3,2};

    // Array to store the elements
    vector<ll> prefix(n, 0);  // Prefix sum array

    ll total_sum = 0;
    // ll b[0] = -1e18; b[n+1] = 1e18;

    // calculate prefix sums
    for (ll i = 0; i < n; i++) {
        total_sum += b[i];
    }

    // Sort the array for binary search
    sort(b.begin(), b.end());


    prefix[0] = b[0];
    for(ll i = 1; i < n; i++){
        prefix[i] = b[i] + prefix[i-1];
    }


    for(auto target:target){
        // Binary search to find the last element <= target
        ll low = 0, high = n-1, g = 0;

        while (low <= high) {
            ll mid = (low + high) / 2;
            if (b[mid] <= target) {
                g = mid+1;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        cout<<g<<endl;
        cout<<n<<endl;
        cout<<prefix[g]<<endl;
        // Calculate left part and right part
        ll left_part = target * g - prefix[g-1];
        ll right_part = (total_sum - prefix[g-1]) - target * (n - g);

        // Output the total operations
        cout << "Target: "<<target<<" "<<left_part + right_part << endl;
    }
}

