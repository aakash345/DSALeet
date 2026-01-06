#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;
void insert(vector<int>&arr, int temp){ //{1},0
    if(arr.size()==0 || arr[arr.size()-1]<=temp){ //2)
        arr.push_back(temp);                   //arr={0}
        return;
    }
    int val = arr[arr.size()-1];  //val = 1
    arr.pop_back();               //arr = {}
    insert(arr,temp);             //{},0 ---> {0}
    arr.push_back(val);           //arr = {0,1}
    return;
}
void sort_recursion(vector<int>&arr){ //passing by reference e.g {1,0}, 2){1}
    if(arr.size()==1){ //2)
        return;
    }
    int temp = arr[arr.size()-1]; //temp=0
    arr.pop_back();        //arr = {1}
    sort_recursion(arr);   //
    insert(arr,temp);      //{1},0
    return;
}
int main(){
    vector<int> arr = {1,0,5,2,6};
    vector<int>out;
    sort_recursion(arr);
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
}