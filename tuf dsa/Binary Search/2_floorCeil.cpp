

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

int floor_meth(vector<int>& arr, int x){
    int n = arr.size();
    int low = 0;
    int high = n-1;
    int res = -1;
    while(low<=high){
        int mid = low + (high-low)/2;
        if(arr[mid]<=x){
            res = arr[mid];
            low = mid+1;
        }
        else{
            high = mid-1;
        }
    }
    return res;
}
int ceil_meth(vector<int>& arr, int x){
    int n = arr.size();
    int low = 0;
    int high = n-1;
    int res = -1;
    while(low<=high){
        int mid = low + (high-low)/2;
        if(arr[mid]>=x){
            res = arr[mid];
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    return res;
}

int main(){
    vector<int> arr = {1,2,3,3,5,8,8,10,11};
    int x = 9;
    cout<<"Floor: "<<floor_meth(arr, x)<<endl;
    cout<<"Ceil: "<<ceil_meth(arr, x)<<endl;
}