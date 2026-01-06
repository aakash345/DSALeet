// PS: Count All ((i,j) pairs such that b[i] - b[j] == k (count of such pairs.) [i<j]

// APPROACH: We will create a Hashmap to Store the Occurences of the Elements which we have encountered in the past. At each index i, we will calculate the Required Element, = (arr[i]+k), we wil check if it is present in hashmap, we will do cnt = cnt + freq[requiredElement]. We will update the frequency for current element in hashmap.

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int main(){
    vector<int> arr = {3, 3, 1, 2, 3, 4, 2, 5};
    int k = 2;

    int count = 0;
    unordered_map<int, int> hashmap;
    for(auto it: arr){
        if(hashmap.find(k+it)!=hashmap.end()){
            cout<<it<<" "<<k+it<<endl;
            count += hashmap[k+it];
        }
        hashmap[it] +=1;
    }
    cout<<"count: "<<count<<endl;

    //[i>j || i<j]
    // for(int i=arr.size()-1; i>=0; i--){
    //     if(hashmap.find(k+arr[i])!=hashmap.end()){
    //         cout<<arr[i]<<" "<<k+arr[i]<<endl;
    //     }
    //     hashmap[arr[i]] +=1;
    // }
}