//Number of substrings containing all 3 characters

//Input string will always contain 'a' 'b' 'c'

#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<set>
#include<unordered_map>

using namespace std;

int noOfSubstringAll3(string s){
    int cnt = 0;
    int n = s.size();
    vector<int> lastSeen = {-1,-1,-1};
    for(int i=0; i<n; i++){
        lastSeen[s[i]-'a'] = i;
        if(lastSeen[0]!=-1 && lastSeen[1]!=-1 && lastSeen[2]!=-1){
            cnt += (1 + min(min(lastSeen[0],lastSeen[1]),lastSeen[2]));
        }
    }
    return cnt;
}

int main(){
    string s = "bbacba";
    cout<<"Number of substrings containing all 3 characters: "<<noOfSubstringAll3(s)<<endl;
}