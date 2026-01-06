//Subarrays with XOR K

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

int xrK_meth1(vector<int> arr, int k){
    int cnt = 0;
    int n = arr.size();
    for(int i=0; i<n; i++){
        int xr = 0;
        for(int j=i; j<n; j++){
            xr = xr ^ arr[j];
            if(xr==k){
                cout<<i<<" - "<<j<<" "<<endl;
                cnt++;
            }
        }
    }
    return cnt;
}

int xrK_meth2(vector<int> arr, int k){
    unordered_map<int, int> hashmap;
    hashmap[0] = 1;
    int n = arr.size();
    int xr = 0;
    int cnt = 0;
    for(int i=0; i<n; i++){
        xr = xr ^ arr[i];

        if(hashmap.find(xr ^ k)!=hashmap.end()){
            cout<<"i: "<<i<<endl;
            cnt+= hashmap[xr ^ k];
        }
        hashmap[xr]++;
    }
    return cnt;
}

int main(){
    vector<int> arr = {4,2,2,6,4};
    int k = 6;
    cout<<"Method 1: "<<endl;
    cout<<xrK_meth1(arr, k)<<endl;

    cout<<"Method 2: "<<endl;
    cout<<xrK_meth2(arr, k)<<endl;
}