#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

int main(){
    vector<int> array = {3,2,4,3,1,2,3,2};
    unordered_map<int, int> hashmap;
    int k=3;
    for(int i=0; i<array.size(); i++){
        if(hashmap.find(array[i])!=hashmap.end() && i-hashmap[array[i]]<=k) {
            cout<<"FOUND A PAIR"<< endl;
            cout<<array[i]<<" "<<i<<" "<<hashmap[array[i]]<<endl;
        }
        hashmap[array[i]] = i;
    }
}

//PS: Check if there are any two Equal numbers in an array at a distance less than or equal to k
//  {3,2,4,3,1,2,3,2}

// first occurence of 3: 0
// second occurence of 3: 3
// 3-0 = 3 == K (found a pair)

//APPROACH: For every element, we need to check only the last/recent Occurence or the Last index where this element has occurred before. We can use a hashmap which will tell us the Last occurrence where this element has occurred.

// We just need to calculate the distance between current Occurence and Last Occurence of Current Element.

// If this Distance <= k, we have found a valid pair. We will return true. Otherwise, We will return false because we are now sure that we have not found any valid pair of equal elements whose distance btw them is <= k.
