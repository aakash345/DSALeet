#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

bool jumpGame(vector<int>& arr){
    int n = arr.size();
    int maxIdx = 0; //we will track max position we can reach to be greedy
    for(int i=0; i<n; i++){
        if(i>maxIdx){   //we can only reach till maxIdx, but current idx crossed it, which cannot be reached
            return false;
        }
        maxIdx = max(maxIdx, i+arr[i]); //greedy
        if(maxIdx>=n){
            return true;
        }
    }
    return true;
}

int main(){
    // vector<int> arr = {1,2,4,1,1,0,2,5};    //max jump we can take at ith position
    vector<int> arr = {1,2,3,1,1,0,2,5};
    cout<<"Can we reach end: "<<jumpGame(arr)<<endl;
}