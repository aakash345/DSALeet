#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void check_balanced(string s){
    stack<char>st;
    for(int i=0;i<s.length();i++){
        if(s[i]=='[' || s[i]=='(' ||s[i]=='{'){ //if any opening, then simply store
            st.push(s[i]);
        }
        else{   //if closing, then get the top of stack and compare, if valid then pop the top, else unbalanced
            if(s[i]==']' && st.top()=='['){
                st.pop();
            }
            else if(s[i]==')' && st.top()=='('){
                st.pop();
            }
            else if(s[i]=='}' && st.top()=='{'){
                st.pop();
            }
            else{
                cout<<"Unbalanced"<<endl;
                break;
            }
        }
    }
    if(st.size()==0){
        cout<<"Balanced"<<endl;
    }
}
int main(){
    string s = "[()[{()}]]";
    check_balanced(s);
}