#include<iostream>
#include<queue>
#include<stack>
using namespace std;
stack<int>input;
stack<int>output;
void push(int x){
    input.push(x);
}
int top(){
    if(output.size()>0){
        return output.top();
    }
    else{
        while(input.size()>0){
            output.push(input.top());
            input.pop();
        }
        return output.top();
    }
}
int pop(){
    if(output.size()>0){
        int temp = output.top();
        output.pop();
        return temp;
    }
    else{
        while(input.size()>0){
            output.push(input.top());
            input.pop();
        }
        int temp = output.top();
        output.pop();
        return temp;
    }
}
int main(){
    push(2);
    push(3);
    push(5);
    cout<<top()<<endl;
    cout<<pop()<<endl;
    push(6);
    cout<<pop()<<endl;
    cout<<pop()<<endl;
    cout<<top()<<endl;
}