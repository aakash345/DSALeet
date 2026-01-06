//PS: https://www.desiqna.in/13820/google-oa-sde2-jan-2023
//Google
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int main(){
    vector<int> arr = {4,2,1,2};

    unordered_map<int,int> hashmap;
    int count = 0;
    for(int i=1; i<=arr.size(); i++){
        int rhs = arr[arr[arr[i-1]-1]-1];  //-1 since 0 based indexing, other option add 0 at arr[0]: {0,4,2,1,2}
        cout<<rhs<<endl;
        count += hashmap[rhs];

        int lhs = arr[arr[arr[i-1]-1]-1];
        hashmap[lhs]++;
    }

    cout<<count<<endl;
}