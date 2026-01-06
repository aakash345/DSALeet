//Implement Min Stack
#include<iostream>
#include<queue>
#include<stack>
#include<climits>
using namespace std;

class MinStack1{
    stack<pair<int,int>> st;
    public:
        void push(int val){
            if(st.empty()){
                st.push({val,val});
            }
            else{
                st.push({val, min(val, st.top().second)});
            }
        }

        void pop(){
            if(st.empty()){ return; }
            st.pop();
        }

        int top(){
            if(st.empty()){ return -1; }
            return st.top().first;
        }

        int getMin(){
            if(st.empty()){ return -1; }
            return st.top().second;
        }
};

class MinStack2{
    int mini;
    stack<int> st;

    public:
        MinStack2(){
            mini = INT_MAX;
        }

        void push(int val){
            if(st.empty()){
                mini = val;
                st.push(val);
            }
            else{
                if(val>mini){
                    st.push(val);
                }
                else{   //store modified new val in stack
                    int newVal = 2*val - mini;
                    st.push(newVal);
                    mini = val;
                }
            }
        }

        void pop(){
            if(st.empty()){ return; }
            if(st.top()<mini){  //top value is modified, mini needs to be reverted to prevMini
                int x = st.top();
                st.pop();
                mini = 2*mini - x;
            }
            else{
                st.pop();
            }
        }

        int top(){
            if(st.empty()){ return -1; }
            if(st.top()<mini){  //top value is modified, mini will be storing actual value
                return mini;
            }
            return st.top();
        }

        int getMin(){
            if(st.empty()){ return -1; }
            return mini;
        }
};

int main(){
    MinStack1 stImpl1;
    stImpl1.push(12);
    stImpl1.push(15);
    stImpl1.push(10);
    cout<<"Min Element: "<<stImpl1.getMin()<<endl;
    stImpl1.pop();
    cout<<"Top Element: "<<stImpl1.top()<<endl;
    cout<<"Min Element: "<<stImpl1.getMin()<<endl;

    MinStack2 stImpl2;
    stImpl2.push(12);
    stImpl2.push(15);
    stImpl2.push(10);
    cout<<"Min Element: "<<stImpl2.getMin()<<endl;
    stImpl2.pop();
    cout<<"Top Element: "<<stImpl2.top()<<endl;
    cout<<"Min Element: "<<stImpl2.getMin()<<endl;

}