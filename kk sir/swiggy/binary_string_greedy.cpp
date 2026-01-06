//PS: https://docs.google.com/document/d/1wX2JzxIBQmDXp2qHPCu3CSgd3TPB6BgX3Szifbyqi4Y/edit?tab=t.0
// https://docs.google.com/spreadsheets/d/1swI4z1W89xMO6l3B7iMF4yzd2p9z1ZdegZoJM4cPPFw/edit?gid=0#gid=0

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>
#include <cmath>
#define ll long long int

using namespace std;

void deleteMatchingIndices(string& s, string& t) {
    string new_s = "";
    string new_t = "";
    for (size_t i = 0; i < s.size(); ++i) {
        if (s[i] != t[i]) {
            new_s += s[i];
            new_t += t[i];
        }
    }
    s = new_s;
    t = new_t;
}

// It is sure that s and t are anagrams.
// Start by deleting the indices which are equal.
// Now, updated t is fixed.
// Then iterate the updated string, if there is '?' ignore it.
// If there is '1' in t and '0' in s at index i then find '1' on left side of s (i-1 to 0) and swap it. If there is no '1' on left side return false.
// If there is '0' in t and '1' in s then find '0' on right side of s (i+1 to n-1) and swap it. If there is no '0' on right side return false.
// Again delete equal indices. Move to next index. Repeat same algorithm.
bool find_questionMark(string s, string& t){
    string old_t = t;
    for(int i=0; i<s.size(); i++){
        deleteMatchingIndices(s, t);
        if(t[i]=='?'){
            continue;
        } else if(t[i]=='1' && s[i]=='0'){
            int j=i-1;
            bool found = false;
            while(j>=0){
                if(s[j]=='1'){
                    s[i] = '1';
                    s[j] = '0';
                    found = true;
                    break;
                }
                j--;
            }
            if(!found){
                return false;
            }
        } else if(t[i]=='0' && s[i]=='1'){
            int j=i+1;
            bool found = false;
            while(j<s.size()){
                if(s[j]=='0'){
                    s[i] = '0';
                    s[j] = '1';
                    found = true;
                    break;
                }
                j++;
            }
            if(!found){
                return false;
            }
        }
    }
    int j = 0;
    for(int i=0; i<old_t.size(); i++){
        if(old_t[i]=='?'){
            old_t[i] = s[j];
            j++;
        }
    }
    t = old_t;
    return true;
}



bool check_string(string s, string new_t){
    for(int i=0; i<s.size(); i++){ // we are fixing new_t and changing s to make it equal to new_t
        if(new_t[i]=='0' && s[i]=='1'){
            int j=i+1;
            bool found = false;
            while(j<s.size() && !found){
                if(s[j]=='0'){
                    s[i] = '0';
                    s[j] = '1';
                    found = true;
                }
                j++;
            }
            if(!found){
                return false;
            }
        } else if(new_t[i]=='1' && s[i]=='0'){
            return false;
        }
        cout<<s[i]<<" - "<<new_t[i]<<endl;
    }
    return true;
}



int main(){
    string s = "110100";
    string t = "?110?1";
    // string t = "1110??";

    if(find_questionMark(s,t)){
        cout<<t<<endl;
        bool is_rearrange_sort = check_string(s, t);
        cout<<is_rearrange_sort<<endl;
    } else{
        cout<<"False"<<endl;
    }


    string new_t = "011001";
    // string new_t = "111000";

}


