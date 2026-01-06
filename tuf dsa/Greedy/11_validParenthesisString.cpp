#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

bool validParenthesis(string& s){
    int n = s.size();
    int min = 0;
    int max = 0;
    for(int i=0; i<n; i++){
        if(s[i]=='('){
            min++;
            max++;
        }
        else if(s[i]==')'){
            min--;
            max--;
        }
        else{
            min--;
            max++;
        }
        //discard (-1) if cnt min range becomes -1
        if(min<0){
            min = 0;
        }
        //not valid if cnt max range becomes -1
        if(max<0){
            return false;
        }
    }
    return (min==0);    //at end if min range is 0, valid
}

int main(){
    string s = "()*)*()";
    string s2 = "(**(";
    cout<<"Is Valid Parenthesis: "<<validParenthesis(s)<<endl;
    cout<<"Is Valid Parenthesis: "<<validParenthesis(s2)<<endl;
}