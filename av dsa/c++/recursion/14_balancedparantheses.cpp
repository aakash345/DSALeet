#include<iostream>
#include<math.h>
#include<queue>
#include<string>
using namespace std;
void solve(int open, int close, string op){
    if(close==0){
        cout<<op<<endl;
        return;
    }
    if(open==close){
        op.push_back('(');
        solve(open-1,close,op);
    }
    else if(close>open){
        string op1 = op;
        string op2 = op;
        if(open>0){
            op1.push_back('(');
            solve(open-1,close,op1);
        }
        op2.push_back(')');
        solve(open,close-1,op2);
    }
    return;
}

int main(){
    int n = 2;
    int open = n;
    int close = n;
    string op = " ";
    solve(open,close,op);
}