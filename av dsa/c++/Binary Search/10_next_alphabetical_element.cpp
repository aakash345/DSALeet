//Find Next Alphabetical element in sorted array
#include<iostream>
#include<queue>
using namespace std;

string next_alphabet(vector<char>arr, char ele){
    int start,end,mid,n;
    string res = "NA";
    n = arr.size();
    start = 0;
    end = n-1;
    while(start<=end){
        mid = start+(end-start/2);
        if(arr[mid]<=ele){
            start = mid+1;
        }
        else{
            res = arr[mid];
            end = mid-1;
        }
    }
    return res;
}

int main(){
    vector<char> arr = {'a','c','f','h'};
    char ele = 'b';
    cout<<next_alphabet(arr, ele)[0];
}