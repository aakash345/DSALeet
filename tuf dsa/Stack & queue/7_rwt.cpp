//Rain Water Tapping
//Approach 2: More Optimized

#include<iostream>
#include<queue>
#include<stack>
#include<climits>
using namespace std;

int rwt(vector<int>& arr){
    int total = 0;
    int n = arr.size();
    int l = 0, r = n-1;
    int lmax = 0, rmax = 0;
    while(l<r){
        if(arr[l]<arr[r]){  //move towards left
            if(lmax>arr[l]){    //can be stored, since greater building on left available
                total+= lmax-arr[l];
            }
            else{
                lmax = arr[l];
            }
            l++;
        }
        else{
            if(rmax>arr[r]){    //can be stored, since greater building on right available
                total+= rmax-arr[r];
            }
            else{
                rmax = arr[r];
            }
            r--;
        }
    }

    return total;
}

int main(){
    vector<int> buildings = {0,1,0,2,1,0,1,3,2,1,2,1};
    cout<<"Total rainwater tapped: "<<rwt(buildings)<<endl;
}