
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>
#include <cmath>
#include <queue>
#define ll long long int

using namespace std;


int main(){
    string s = "abdfd";
    string r = "abcde";

    if(s.size()!=r.size()){
        return -1;
    }

    unordered_map<char, int> hash;
    for(auto it: r){
        hash[it]++;
    }

    int cost = s.size();
    for(int i=0; i<s.size(); i++){
        if(hash[s[i]]>0){
            cost-=1;
            hash[s[i]]--;
        }
    }
    cout<<"Total Cost: "<<cost<<endl;
}