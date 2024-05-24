#include <string>
#include <vector>
#include <iostream>
#include<map>
using namespace std;

int person[11] = {0,};
map<string,int> m;

vector<int> solution(int n, vector<string> words) {
    vector<int> answer;
    
    bool isFail = false;
    int currentPerson = 0;
    string prevStr = "";
    for(int i = 0; i < words.size(); i++)
    {
        //저번 단어의 끝이랑 현재단어의 처음이 다를때
        if(i > 0)
        {

            if(prevStr[prevStr.size() - 1] != words[i][0])
            {
                vector<int> ans = {currentPerson+1,person[currentPerson] + 1};
                return ans; 
            }  
        }
        //현재 단어가 있는지 map에서 검색
        if(m.find(words[i]) != m.end())
        {
            //현재 단어를 찾았을때
            isFail = true;
            break;
        }else{
            //없는 단어를 말했을때
            m[words[i]]++;
            person[currentPerson]++;
            currentPerson = (currentPerson + 1) % n;
        }
        prevStr = words[i];
    }
    
    if(!isFail)
    {
        answer.push_back(0);
        answer.push_back(0);
        cout << currentPerson << " " << person[currentPerson];
        return answer;
    }
    
    cout << currentPerson << " " << person[currentPerson];
    
    answer.push_back(currentPerson + 1);
    answer.push_back(person[currentPerson] + 1);

    return answer;
}