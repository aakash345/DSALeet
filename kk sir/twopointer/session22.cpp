//Leetcode Contest
//https://leetcode.com/problems/count-the-number-of-substrings-with-dominant-ones/description/

//NOT SOLVED

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>

using namespace std;

int sumTillN(int n) {
    return n * (n + 1) / 2;
}

int count(int numZeros, string s, vector<int> zero_idx){
    int ans = 0;
    cout<<"Inside: "<<numZeros<<endl;
    for (int i = 1; i < zero_idx.size() - numZeros; i++) {
        int j = i + numZeros - 1;
        int L = zero_idx[i] - zero_idx[i-1];
        int R = zero_idx[j+1] - zero_idx[j];
        int base = (numZeros * numZeros) + numZeros - (zero_idx[j] - zero_idx[i] + 1);
        cout<<"Inside base: "<<base<<endl;
        if (base < L + R) {
          ans += L * R;
          ans -= sumTillN(max(0, base));
          ans += sumTillN(max(0, base - L));
          ans += sumTillN(max(0, base - R));
        }
    }
    return ans;
}

int numberOfSubstrings(string s) {
    int ans = 0;
    vector<int> zero_idx;
    zero_idx.push_back(-1);
    for(int i=0; i<s.size(); i++){
        if(s[i]=='0'){
            zero_idx.push_back(i);
        }
    }
    zero_idx.push_back(s.size());

    // case 1:count the substrings with no zeros
    int prev = -1;
    for(int curr : zero_idx) {
      ans += sumTillN(curr - prev - 1);// formula used n*(n+1)/2
      prev = curr;
    }

    // case 2: count the substring where the number of zeros are between 1 to totalZerosPossible
    // int totalZerosPossible = 0;
    // if(zero_idx.size()>200){
    //     totalZerosPossible = 200;
    // } else{
    //     totalZerosPossible = zero_idx.size();
    // }
    int totalZerosPossible = (int) sqrt(s.size()) + 1;
    for(int i=1; i<totalZerosPossible; i++){
        ans+= count(i,s,zero_idx);
    }
    return ans;
}


int main(){
    // string s = "00011";
    // string s = "101101";
    string s = "111111111";
    cout<<numberOfSubstrings(s)<<endl;
}