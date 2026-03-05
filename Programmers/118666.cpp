#include <string>
#include <vector>
#include<cmath>
#include<iostream>
#include<unordered_map>
using namespace std;

//지표를 미리 생성해놓자
vector<char> table[] =
{
    {'R','T'},
    {'C', 'F'},
    {'J','M'},
    {'A','N'}
};
//각각의 성격에 따른 점수를 map에다 저장해놔야 한다.
unordered_map<char,int> map;


string solution(vector<string> survey, vector<int> choices) {
    string answer = "";
    
    //미리 survey에 있는 성격들을 초기화
    for(int i = 0; i < survey.size(); i++)
    {
        map[survey[i][0]] = 0;
        map[survey[i][1]] = 0;
    }
            
    //선택지에 따라 저장된 성격에 점수를 줌
    for(int i = 0; i < choices.size(); i++)
    {
        char a = survey[i][0];
        char b = survey[i][1];
        int choice = choices[i];
        int diff = choice - 4;
        if(diff == 0)continue;
        if(diff < 0)
            map[a] += abs(diff);
        else
            map[b] += abs(diff);
    }
    
    //지표
    for(int i = 0; i < 4; i++)
    {
        int aCnt = map[table[i][0]];
        int bCnt = map[table[i][1]];
        if(aCnt >= bCnt)answer += table[i][0];
        else answer += table[i][1];
    }
            
    
    return answer;
}