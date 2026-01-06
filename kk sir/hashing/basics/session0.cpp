#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int main(){
    vector<int> array = {3,2,3,5,4,3};
    int mini_freq = 999;
    int maxi_freq = -1;
    int mini_ele=0 , maxi_ele = 0;

    unordered_map<int, int> hashmap;
    for(int i=0; i<array.size(); i++){
        cout<<array[i]<<endl;
        hashmap[array[i]] +=1;
    }
    for(auto it: hashmap){
        cout<<it.first<<" "<<it.second<<endl;
        if(mini_freq>it.second){
            mini_freq = it.second;
            mini_ele = it.first;
        }
        if(maxi_freq<it.second){
            maxi_freq = it.second;
            maxi_ele = it.first;
        }
    }
    cout<<"MIN: "<<mini_freq<<" ELE: "<<mini_ele<<endl;
    cout<<"MAX: "<<maxi_freq<<" ELE: "<<maxi_ele<<endl;
}

//PS: We are given an Array of Numbers. We have to find and print any Number with Maximum Frequency and Minimum Frequency.

//APPROACH: Use Hashmap to Store the Frequencies of Elements where key will be the Array Element and Value will be the Frequency of Array Element and Update our Maximum and Minimum Frequencies Accordingly.
