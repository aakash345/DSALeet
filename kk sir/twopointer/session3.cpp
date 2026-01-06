//PS: https://leetcode.com/problems/squares-of-a-sorted-array/description/

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long

using namespace std;

int square(int num){
    return num*num;
}

vector<int> sortedSquares(vector<int> arr) {
    vector<int> res;
    int first_positive = -1;
    int first_negative = arr.size()-1;

    //Finding the first +ve element index
    for(int i=0; i<arr.size(); i++){
        if(arr[i]>=0){
            first_positive = i;
            break;
        }
    }
    if(first_positive>=0){
        first_negative = first_positive-1;
    }

    //Two pointer to return square in non decreasing order
    while(first_positive<arr.size() && first_negative>=0){
        if(square(arr[first_positive])<square(arr[first_negative])){
            res.push_back(square(arr[first_positive]));
            first_positive++;
        } else{
            res.push_back(square(arr[first_negative]));
            first_negative--;
        }
    }
    while(first_positive<arr.size()){
        res.push_back(square(arr[first_positive]));
        first_positive++;
    }
    while(first_negative>=0){
        res.push_back(square(arr[first_negative]));
        first_negative--;
    }
    return res;
}

int main(){
    vector<int> arr = {-4,-1,0,3,10};
    vector<int> res = sortedSquares(arr);
    for(auto it: res){
        cout<<it<<" ";
    }
}