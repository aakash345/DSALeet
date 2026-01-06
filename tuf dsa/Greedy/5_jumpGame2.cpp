#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int jumpGame2(vector<int>& arr){
    int n = arr.size();
    int l = 0, r = 0;
    int jumps = 0;
    while(r<n-1){
        int farthest = 0;
        for(int i=l; i<=r; i++){
            farthest = max(farthest, i+arr[i]);
        }
        l = r+1;
        r = farthest;
        jumps++;
    }
    return jumps;
}

int main(){
    vector<int> arr = {2,3,1,4,1,1,1,2};
    cout<<"Minimum Number of Jumps to reach end: "<<jumpGame2(arr)<<endl;
}