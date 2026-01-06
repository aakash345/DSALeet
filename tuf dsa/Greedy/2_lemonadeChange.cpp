#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

bool lemonadeChange(vector<int>& bills){
    int n = bills.size();
    int count_five = 0;
    int count_ten = 0;
    int count_twenty = 0;
    for(int i=0; i<n; i++){
        if(bills[i]==5){
            count_five++;
        }
        else if(bills[i]==10){
            if(count_five>0){
                count_ten++;
                count_five--;
            }
            else{
                return false;
            }
        }
        else if(bills[i]==20){
            if(count_ten>0 && count_five>0){
                count_twenty++;
                count_ten--;
                count_five--;
            }
            else if(count_five>=3){
                count_twenty++;
                count_five-=3;
            }
            else{
                return false;
            }
        }
    }
    return true;
}

int main(){
    vector<int> bills = {5,5,5,10,20};
    cout<<"Can we return change to all customers: "<<lemonadeChange(bills)<<endl;
}