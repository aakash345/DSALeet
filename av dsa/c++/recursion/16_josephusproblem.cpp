#include<iostream>
#include<math.h>
#include<queue>
using namespace std;
void solve(vector<int>arr, int k, int idx){
    if(arr.size()==1){
        cout<<arr[0]<<endl;
        return;
    }
    idx = (idx+k)%arr.size();
    arr.erase(arr.begin()+idx);
    solve(arr,k,idx);
    return;
}
int main(){
    int n = 5;
    int k = 2;
    vector<int>arr;
    for(int i=0;i<n;i++){
        arr.push_back(i+1);
    }
    solve(arr,k-1,0);
}