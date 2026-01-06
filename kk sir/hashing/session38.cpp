//AMAZON
//PS: https://docs.google.com/document/d/1HwqRB-dQZXKlHlpn-2KLqyrWDbYEZ4gD7uskSEQUUcM/edit?tab=t.0

// Given an array of size “N”; find the shortest subarray such that the sum of first and last element of the subarray is “k” (Subarray should at least be of size>=2)


#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int main(){
    vector<int> arr = {5,6,7,8,10,4,3,2,1};
    int k=8;
    int shortestDistance = INT_MAX;

    unordered_map<int, int> indexMap;
    for(int j=0; j<arr.size(); j++){
        int last = arr[j];
        int first = k-last;

        if(indexMap.find(first)!=indexMap.end()){
            int i = indexMap[first];
            shortestDistance = min(shortestDistance, j-i+1);
        }

        indexMap[last] = j;
    }

    cout<<shortestDistance<<endl;
}