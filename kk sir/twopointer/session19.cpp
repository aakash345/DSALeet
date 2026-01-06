//Expedia

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;

int findNumOfPairs(vector<int> a, vector<int> b){
    int count = 0;
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    int n = a.size();
    int m = b.size();
    if(a[n-1]<b[0]){
        return count;
    }
    int i = 0, j = 0;
    while(i<n && j<n){
        if(a[i]>b[j]){
            count+=1;
            i++;
            j++;
        } else{
            i++;
        }
    }
    return count;
}

int main(){
    vector<int> a = {1,2,3};
    vector<int> b = {1,2,1};
    cout<<findNumOfPairs(a, b)<<endl;
}