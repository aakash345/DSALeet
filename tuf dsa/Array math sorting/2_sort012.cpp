//Sort an array of 0's, 1's and 2's

//Variation of Dutch National Flag Algorithm

#include<iostream>
#include<queue>

using namespace std;

void sort012(vector<int>& arr){
    int n = arr.size();
    int low = 0, mid = 0, high = n-1;
    while(mid<=high){
        if(arr[mid]==0){ //low should have 0
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        } else if(arr[mid]==1){ //mid is correct, move ahead
            mid++;
        }else if(arr[mid]==2){  //high should have 2
            swap(arr[mid], arr[high]);
            high--;
        }
    }

    for(auto it: arr){
        cout<<it<<" ";
    }
}

int main(){
    vector<int> arr = {2,0,2,1,1,0};
    sort012(arr);
}