//First & Last occurence of element in array

//Another method by Striver (previous AV)

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

int lowerBound(vector<int>& arr, int x){
    int n = arr.size();
    int low = 0;
    int high = n-1;
    int res = n;    //if no res found, we will return length of the array
    while(low<=high){
        int mid = low + (high-low)/2;
        if(arr[mid]>=x){
            res = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    return res;
}
int upperBound(vector<int>& arr, int x){
int n = arr.size();
    int low = 0;
    int high = n-1;
    int res = n;    //if no res found, we will return length of the array
    while(low<=high){
        int mid = low + (high-low)/2;
        if(arr[mid]>x){
            res = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    return res;
}

int main(){
    vector<int> arr = {1,2,5,8,8,8,10,11};
    int x = 8;
    int n = arr.size();
    int lb = lowerBound(arr, x);
    if(lb==n || arr[lb]!=x){
        cout<<"First & Last Occurence: "<<-1<<" & "<<-1<<endl;
    } else{
        cout<<"First & Last Occurence: "<<lb<<" & "<<upperBound(arr,x)-1<<endl;
    }
}