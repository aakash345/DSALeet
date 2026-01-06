//Intersection of Two Sorted Arrays
// Find the intersection of two sorted arrays. OR in other words, Given 2 sorted arrays, find all the elements which occur in both the arrays.

#include<iostream>
#include<queue>
#include<algorithm>

using namespace std;

vector<int> intersectionOfSortedArrays(vector<int> a, vector<int> b){
    vector<int> ans;
    int n = a.size();
    int m = b.size();

    int i=0, j=0;
    while(i<n && j<m){
        if(a[i]<b[j]){
            i++;
        }
        else if(a[i]>b[j]){
            j++;
        }
        else{
            ans.push_back(a[i]);
            i++;
            j++;
        }
    }
    return ans;
}

int main(){
    vector<int> a = {1,2,2,3,3,4,5,6};
    vector<int> b = {2,3,3,5,6,6,7};

    vector<int> ans = intersectionOfSortedArrays(a, b);
    for(auto it: ans){
        cout<<it<<" ";
    }
}