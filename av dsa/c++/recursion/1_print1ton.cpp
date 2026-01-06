#include<iostream>
#include<algorithm>
using namespace std;
void Print(int n){
    if(n==1){
        cout<<1<<" ";
        return;
    }
    Print(n-1);
    cout<<n<<" ";
}
void Printr(int n){
    if(n==1){
        cout<<1<<" ";
        return;
    }
    cout<<n<<" ";
    Print(n-1);
}

int main(){
    int n = 7;
    Print(n);
    cout<<endl;
    Printr(n);
}