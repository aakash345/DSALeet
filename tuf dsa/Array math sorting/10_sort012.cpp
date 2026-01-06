//Sort an array of 0's, 1's and 2's

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>

using namespace std;

//Dutch National Flag Algorithm
void sort012(vector<int>& arr){
    int low = 0, mid = 0, high = arr.size()-1;
    while(mid<=high){
        if(arr[mid]==0){
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        } else if(arr[mid]==1){
            mid++;
        } else if(arr[mid]==2){
            swap(arr[mid], arr[high]);
            high--;
        }
    }
}

int main(){
    vector<int> arr = {0,1,2,0,1,2,1,2,0,0,0,1};
    sort012(arr);
    for(auto it: arr){
        cout<<it<<" ";
    }
}
