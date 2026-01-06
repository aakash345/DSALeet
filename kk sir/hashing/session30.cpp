//PS: https://docs.google.com/document/d/1x1gbWlSSbh6reprW2dGxOIIzEHG4vlgCJRgT3FptznA/edit?tab=t.0
// Arcesium

// Two strings, a and b, are said to be twins only if they can be made equivalent by performing some number of operations on one or both strings. There are two possible operations:
// SwapEven: Swap a character at an even-numbered index with a character at another even-numbered index.
// SwapOdd: Swap a character at an odd-numbered index with a character at another odd-numbered index.

// APPROACH: If we consider only even indices, order doesn't matter, only quantity does. Same for odd scenario.
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

void checkIfTwin(string a1, string b1){
    unordered_map<char, int> mpEven;
    unordered_map<char, int> mpOdd;

    for(int i=0; i<a1.size(); i=i+2){ //even indices
        mpEven[a1[i]]++;
        mpEven[b1[i]]--;
    }
    for(int i=1; i<a1.size(); i=i+2){ //odd indices
        mpOdd[a1[i]]++;
        mpOdd[b1[i]]--;
    }
    bool areTwins = true;
    for(int i=0;i<a1.size(); i++){
        if(i%2==0){
            if(mpEven[a1[i]]!=0){
                cout<<"NO"<<endl;
                areTwins = false;
                break;
            }
        } else{
            if(mpOdd[a1[i]]!=0){
                cout<<"NO"<<endl;
                areTwins = false;
                break;
            }
        }
    }
    if(areTwins){
        cout<<"YES"<<endl;
    }
}

int main(){
    vector<string> a = {"cdab", "dcba"};
    vector<string> b = {"abcd", "abcd"};

    for(int i=0; i<a.size(); i++){
        checkIfTwin(a[i], b[i]);
    }
}