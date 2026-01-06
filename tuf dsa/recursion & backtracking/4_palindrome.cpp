#include<iostream>
#include<queue>
using namespace std;
string is_palindrome(string st, int i, int n){
    if(i>=n/2){
        return "true";
    }
    cout<<st[i]<<" "<<st[n-i-1]<<" "<<i<<endl;
    if(st[i]!=st[n-i-1]){
        return "false";
    }
    return is_palindrome(st,i+1,n);
}
int main(){
    string st = "MADSM";
    cout<<is_palindrome(st,0,st.size())<<endl;
}