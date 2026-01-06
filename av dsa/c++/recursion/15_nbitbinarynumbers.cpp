// Given a positive integer N, print all N bit binary numbers having more or equal 1’s than 0’s for any prefix of the number.
#include<iostream>
#include<math.h>
#include<queue>
using namespace std;
void solve(int n,int ones, int zeros, string op){
    if(n==0){
        cout<<op<<endl;
        return;
    }
    if(ones>zeros){
        string op1 = op;
        string op2 = op;
        op1.push_back('1');
        op2.push_back('0');
        solve(n-1,ones+1,zeros,op1);
        solve(n-1,ones,zeros+1,op2);
    }
    else{
        string op1 = op;
        op1.push_back('1');
        solve(n-1,ones+1,zeros,op1);
    }
    return;
}
int main(){
    int N = 5;
    int ones = 0, zeros=0;
    string op = " ";
    solve(N,ones,zeros,op);
}