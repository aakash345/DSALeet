//Uber
//PS: https://docs.google.com/document/d/1Vo7ClwGzUrNtg-J895Gpt5pSkF8C5qxU_MEBw3SrXco/edit?tab=t.0

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

vector<int> sumOfMatchingCharacters(vector<string> arr, int n){
    vector<vector<int>> matrix(28, vector<int>(200000+5,0)); //no of alphabets(a-z) x max length of string in arr
    vector<int> res(n,0);
    for(int i=n-1; i>=0; i--){
        string u = arr[i];
        int count = 0;
        for(int j=0; j<u.size(); j++){
            int alphabet = int(u[j])-97;
            count += matrix[alphabet][j];  //occurrence of 'alphabet' at 'j' index till ith string
            matrix[alphabet][j]+=1;
        }
        res[i] = count;
    }
    return res;
}

int main(){
    // vector<string> arr = {"bbz","zaz","aaa","zaa","zzz"};
    vector<string> arr = {"abc", "ade", "abc"};
    int n = arr.size();
    cout<<"Sum of matching characters for each string: "<<endl;
    vector<int>res = sumOfMatchingCharacters(arr,n);
    for(auto it: res){
        cout<<it<<" ";
    }
}