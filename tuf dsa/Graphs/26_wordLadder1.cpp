//Word Ladder - I
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_set>
#include<algorithm>
#include<string>

using namespace std;


int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
    unordered_set<string> st(wordList.begin(), wordList.end());
    st.erase(beginWord);

    queue<pair<string,int>> que;
    que.push({beginWord,1});

    while(!que.empty()){
        string word = que.front().first;
        int steps = que.front().second;
        que.pop();
        if(word==endWord){
            return steps;
        }
        for(int i=0; i<word.size(); i++){
            char original = word[i];
            for(char ch='a'; ch<='z'; ch++){
                word[i] = ch;
                if(st.find(word)!=st.end()){
                    st.erase(word);
                    que.push({word,steps+1});
                }
            }
            word[i] = original; //need to revert to original before next character replacements
        }
    }
    return 0;
}

int main(){
    string startWord = "hit";
    string endWord = "cog";
    vector<string> wordList = {"hot","dot","dog","lot","log","cog"};
    cout<<"Number of words in the shortest transformation sequence: "<<ladderLength(startWord,endWord,wordList)<<endl;
}