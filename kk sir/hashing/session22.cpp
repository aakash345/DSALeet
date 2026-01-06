//PS: https://docs.google.com/document/d/1esfWAWutnC-WEOJT0N9vC3Z5EFkUteCrHCtE8rqetEM/edit?tab=t.0
//AMAZON
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
using namespace std;

int maxTrips(vector<int> packageWeight, int n){
    int count = 0;
    unordered_map<int,int> weightsFreq;
    for(auto it: packageWeight){
        weightsFreq[it]++;
    }
    for(auto it: weightsFreq){
        if(it.second==1){
            return -1;
        } else{
            int rem = it.second%3;
            int add = 0;
            if(rem!=0){ //if not divisible by 3, create pattern to refer
                add = 1;
            }
            count+= it.second/3 + add;
        }
    }

    return count;
}

int main(){
    // vector<int> packageWeight = {1,8,5,8,5,1,1}; //3
    // vector<int> packageWeight = {2,4,6,6,4,2,4}; //3
    vector<int> packageWeight = {1,1,1,2,2,2,2,3}; //3, -1
    int n = packageWeight.size();
    cout<<"Minimum Trips: "<<maxTrips(packageWeight,n)<<endl;
}