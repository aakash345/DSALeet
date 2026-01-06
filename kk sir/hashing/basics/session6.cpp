// PS: Find count of number of subarrays with sum ==  k

//APPROACH:
// Maintain the Prefix sum array and for every index J we will calculate X which will be equal to sum of elements till index j - k (X = P[j]-k). Now, do cnt = cnt + freq[x]
//  And update freq of current sum as freq[currentSum]++


#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int main(){
    // vector<int> arr = {1, 0, 1, 2, 10, 8};
    vector<int> arr = {1, 2, 3, 4, 5};
    int k = 5;
    int sum = 0, count = 0;

    unordered_map<int, int> hashmap;

    hashmap[0] = 1; // need to initialize like sum=0 has 1 frequency;
    for(auto it: arr){
        sum += it;

        if(hashmap.find(sum-k)!=hashmap.end()){
            cout<<sum-k<<" "<<sum<<endl;
            count+=hashmap[sum-k];
        }
        if(it==k){
            count+=1;
        }

        hashmap[sum] += 1;

    }
    cout<<count<<endl;
}