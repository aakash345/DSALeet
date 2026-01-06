//PS: Count all i,j pairs where i<j and abs(b[i]-b[j]) = k [k>=0]


//APPROACH:
// abs(b[i]-b[j]) = k
// i<j
// if we remove abs, it can be two options:
// b[i]- b[j] = k --> b[i] = b[j] + k
// - b[i] + b[j] = k --> b[i] = b[j] - k
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int main(){
    vector<int> arr = {1, 7, 5, 9, 2, 12, 3};
    // vector<int> arr = {1, 5, 3, 4, 2};
    int k = 2;

    int count=0;
    unordered_map<int, int> hashmap;
    for(auto it: arr){
        if(hashmap.find(it-k)!=hashmap.end()){
            cout<<it<<" "<<it-k<<endl;
            count += hashmap[it-k];
        }
        if(hashmap.find(it+k)!=hashmap.end()){
            cout<<it<<" "<<it+k<<endl;
            count += hashmap[it+k];
        }
        hashmap[it] +=1;
    }
    cout<<"count: "<<count<<endl;

}