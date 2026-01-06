#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int assignCookies(vector<int>& greed, vector<int>& cookieSize){

    sort(cookieSize.begin(), cookieSize.end());
    sort(greed.begin(), greed.end());

    int n = cookieSize.size();
    int m = greed.size();
    int l = 0;
    int r = 0;
    while(l<n && r<m){
        if(cookieSize[l]>=greed[r]){    //rth children satisifed
            r++;
        }
        l++;    //cookie may or may not be assigned, always increment
    }
    return r;   //since, sorted, r will be max number of childrens satisfied
}

int main(){
    vector<int> greed = {1,5,3,3,4};
    vector<int> cookieSize = {4,2,1,2,1,3};
    cout<<"Maximum Number of children satified: "<<assignCookies(greed, cookieSize)<<endl;
}