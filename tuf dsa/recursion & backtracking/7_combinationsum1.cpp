#include <iostream>
#include <math.h>
#include <queue>
using namespace std;
void combsum(vector<int>arr, vector<int>out, int i, int target){
    if(target==0){
        for(auto it:out){
            cout<<it<<" ";
        }
        cout<<endl;
        return;
    }
    if(i==arr.size()){
        if(target==0){
            for(auto it:out){
            cout<<it<<" ";
        }
        cout<<endl;
        }
        return;
    }
    combsum(arr,out,i+1,target);
    out.push_back(arr[i]);
    if(target>=arr[i]){
        combsum(arr,out,i,target-arr[i]);
    }
}

int main(){
    vector<int>arr = {2,3,6,7};
    vector<int>out;
    int target = 7;
    int i = 0;
    combsum(arr,out,i,target);
}