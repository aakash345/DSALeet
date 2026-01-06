//Google
//Video: https://drive.google.com/file/d/1piwdxp_aNCJ3oInicJj-gvEKIDIiNBiL/view
//PS: https://docs.google.com/document/d/1xEhtam-dLx9GABHz0xAphXWq0NaQ6uCYTUYwA3P9R1k/edit?tab=t.0
// https://www.desiqna.in/17545/google-oa-first-subsequence-13th-july

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long

using namespace std;

int p = -1;

void isInOrderSubset(string a, string b){
    int count = 0;
    int i=0, j=0;
    while(i<a.size() && j<b.size()){
        if(a[i]!=b[j]){
            i++;
        } else{
            i++;
            j++;
            count += 1;
        }
    }
    if(count==b.size()){
        cout<<"YES"<<endl;
    } else{
        cout<<"NO"<<endl;
    }
}

int isInOrderSubset2(string a, string b){
    int count = 0;
    int i=0, j=0;
    while(i<a.size() && j<b.size()){
        if(a[i]!=b[j]){
            i++;
        } else{
            if(count==0){
                p = i;
            }
            i++;
            j++;
            count += 1;
        }
    }
    if(count==b.size()){
        return true;
    } else{
        return false;
    }
}


int main(){
    // string a = "aakash";
    // string b = "ksh";
    // isInOrderSubset(a,b);

    string a = "abcbc";
    string b = "cba";

    int ans = -1;
    for(int i=1; i<b.size(); i++){
        for(char c='a'; c<='z'; c++){
            string replaced = b;
            replaced[i] = c;
            p = -1;
            if(isInOrderSubset2(a, replaced)){
                ans = p+1; //1 based index;
                break;
            }
        }
    }
    cout<<ans<<endl;


}