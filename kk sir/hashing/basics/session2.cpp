// PS: Count all the (i,j) Pairs such that b[i] + b[j] == k (count of such pairs.) [i<j]

// APPROACH: At each Index i, we will find the Complementary Element We need. Now, we will check if this Complementary Element is present in Map Already, we will do cnt++. We will now update entry of our current index element in map.

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int main(){
    vector<int> arr = {1, 2, 3, 4, 5};
    int k = 6;

    unordered_map<int, int> hashmap;
    for(auto it: arr){
        if(hashmap.find(k-it)!=hashmap.end()){
            cout<<it<<" "<<k-it<<endl;
        }
        hashmap[it] +=1;
    }
}


