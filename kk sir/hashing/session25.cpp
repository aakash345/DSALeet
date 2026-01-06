//PS: https://docs.google.com/document/d/1RfDh3mhgJqLiWacqo-jkn1-90g99gMKiKpCIlpnuHOo/edit?tab=t.0
//Hackerrank
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

int convertToMinutes(const string& timeStr) {
    int hours, minutes;
    char colon;
    stringstream ss(timeStr);
    ss >> hours >> colon >> minutes;
    return hours * 60 + minutes;
}

string backToHRMM(int minutes){
    string res = "";

    int u = minutes/60;
    int y = minutes%60;

    if(u<=9){
        res+= "0";
        res+= to_string(u);
	}
	else{
        res+=to_string(u);
	}

    res+=":";

    if(y<=9){
        res+= "0";
        res+= to_string(y);
	}
	else{
        res+= to_string(y);
	}

    return res;
}

int main(){
    // vector<string> events = {"Alex sleep 00:00 08:00", "Sam sleep 07:00 13:00", "Alex lunch 12:30 13:59"};
    // int k = 60;
    vector<string> events = {"Alex sleep 00:00 05:00", "Sam sleep 01:00 10:00", "Alex lunch 11:00 15:00"};
    int k=59;

    vector<int> range(1440, 0); //total minutes in a day: 24*60
    for(int i=0; i<events.size(); i++){ //converting time into minutes

        // Find the first time (e.g., 00:00) by searching for the colon ":"
        int firstTimePos = events[i].find(":") - 2;  // Start of first time (hh:mm)
        string eventStart = events[i].substr(firstTimePos, 5);  // Extract the first time (00:00)
        cout<<firstTimePos<<" "<<eventStart<<endl;

        // Find the second time (e.g., 08:00) by searching for the next colon ":"
        int secondTimePos = events[i].find(":", firstTimePos + 5) - 2;
        string eventEnd = events[i].substr(secondTimePos, 5);  // Extract the second time (08:00)
        cout<<secondTimePos<<" "<<eventEnd<<endl;

        // Convert time strings to minutes
        int startMinutes = convertToMinutes(eventStart);
        int endMinutes = convertToMinutes(eventEnd);
        // cout<<startMinutes<<" "<<endMinutes<<endl;

        int left = startMinutes;
        int right = endMinutes+1;

        range[left]+= 1;
        range[right]-=1;
    }

    for(int i=1; i<range.size(); i++){
        range[i] = range[i] + range[i-1];
    }

    int count=0;
    int found = 0;
    for(int i=1; i<range.size(); i++){
        if(range[i]==0){
            count++;
            if(count==k){
                cout<<"They can meet at: "<<backToHRMM(i-k+1)<<endl;
                found=1;
                break;
            }
        }
        else{
            count=0;
        }
    }

    if(found==0){
        return -1;
    }

}