#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>

using namespace std;

class MinStack {
public:
int mini_ele;
int popped;
stack<int> s;
    MinStack(){

    }
    void push(int val) {
        if(s.size()==0){
            s.push(val);
            mini_ele = val;
        }
        else{
            if(val>=mini_ele){
                s.push(val);
            }
            else{
                s.push(2*val - mini_ele);
                mini_ele = val;
            }
        }
    }
    
    void pop() {
        if(s.size()>0){
            if(s.top()<mini_ele){
                mini_ele = 2*mini_ele - s.top();
            }
        s.pop();
        }
    }
    
    int top() {
        if(s.size()==0){
            return -1;
        }
        else{
            if(s.top()>=mini_ele){
                return s.top();
            }
            else{
                return mini_ele;
            }
        }
    }
    
    int getMin() {
        if(s.size()==0){
            return -1;
        }
        return mini_ele;
    }
};
int main(){
MinStack* obj1 = new MinStack();
obj1->push(-2);
obj1->push(0);
obj1->push(-3);
int param_1 = obj1->getMin();
cout<<param_1<<" ";
obj1->pop();
int param_3 = obj1->top();
cout<<param_3<<" ";
int param_4 = obj1->getMin();
cout<<param_3<<" "<<param_4;
}


//won't work for values > sizeof(int)
// then need to use another supporting stack which will take O(n) space