//PS: https://www.interviewbit.com/problems/subarray-with-given-xor/
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int solve(vector<int> &A, int B) {
    unordered_map<int, int> prefixMap;
    int prefixXOR = 0;
    int count = 0;
    for(int i=0; i<A.size(); i++){
        prefixXOR = prefixXOR^A[i];
        if(prefixXOR==B){
            count+=1;
        }
        count+= prefixMap[prefixXOR^B];
        prefixMap[prefixXOR]+=1;
    }
    return count;
}

int main(){
    vector<int> arr = {4, 2, 2, 6, 4};
    int B = 6;
    cout<<solve(arr, B);
}