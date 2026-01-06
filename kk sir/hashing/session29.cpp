//PS: https://docs.google.com/document/d/1cXxahBDZFBcoZQvbxEKHyRs4RfU9PjuWKBCEp2nLiLY/edit?tab=t.0
//De Shaw
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int main(){
    int n = 4;
    int arr[] = {1, 4, -1, 2};
    int target = 4;
    int count = 0;


    int c1 = 0; //count of elements who are equal to t/2
    int c2 = 0; //count of elements who are less than t/2 and +ve
    int c3 = 0; //count of elemets who are equal to -t/2
    int c4 = 0; //count of elements who are greater than -t/2 and -ve
    int c5 = 0; //count of elements who are -ve and abs() is less than equal to t/2

    int finalCount = 0;
    if(target%2!=0){
        cout<<"0"<<endl;
    }
    else{
        int halfTarget = target/2;
        for(int i=0; i<n; i++){
            if(arr[i]==halfTarget){
                c1++;
            }
            if(arr[i]>=0 && arr[i]<halfTarget){
                c2++;
            }
            if(arr[i]==-halfTarget){
                c3++;
            }
            if(arr[i]<0 && arr[i]>-halfTarget){
                c4++;
            }
            if(arr[i]<0 && abs(arr[i])<=halfTarget){
                c5++;
            }
        }

        finalCount+= c1*c2;
        finalCount+= c1 * (c1-1) / 2;
        finalCount+= c3*c4;
        finalCount+= c3 * (c3-1) / 2;
        finalCount+= c1*c5;
        finalCount+= c2*c3;

        cout<<finalCount<<endl;
    }
}