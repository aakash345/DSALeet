#include<iostream>
#include<math.h>
#include<queue>
using namespace std;
int fib(int n){
    if(n<=1){
        return n;
    }
    int last = fib(n-1);
    int slast = fib(n-2);
    return last+slast;
}
int main(){
    cout<<fib(0)<<endl;
    cout<<fib(1)<<endl;
    cout<<fib(2)<<endl;
    cout<<fib(3)<<endl;
    cout<<fib(4)<<endl;
}