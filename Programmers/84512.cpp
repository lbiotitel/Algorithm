#include <string>
#include <vector>
#include<iostream>

using namespace std;
//word의길이가 5로 작으므로 한번 모든 만들 수 있는
//단어를 다 만들어보고 만들다가 지정된 word가 
//찾아지면 그때까지의 카운트가 답이된다.

char c[] = {'A','E','I','O','U'};
int index = 0;
int ans = -1;
void recur(string& word,string& makeWord)
{
    if(makeWord.size() >= 6)return;
    cout << makeWord << "\n";
    if(word == makeWord)
    {
        ans = index;
        return;
    }
    
    index++;
    
    for(int i = 0; i < 5; i++)
    {
        makeWord.push_back(c[i]);
        recur(word,makeWord);
        makeWord.pop_back();
    }
}

int solution(string word) {
    
    string w = "";
    recur(word,w);
    
    return ans;
}