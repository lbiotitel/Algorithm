#include <string>
#include <vector>
#include<unordered_map>
#include<iostream>
using namespace std;

//그냥 구현하는 문제인거 같다 잘 구현하자
//맵으로 각각의 문자를 파싱해서 저장해놓고
//skill에 있는 값들만 비교해보자

string Skill;
unordered_map<char,int> m;

int checkSkill(string str)
{
    int skillIndex = 0;
    string parsingTree;
    
    for(int i = 0; i < str.size(); i++)
    {
        if(m.find(str[i]) != m.end())
            parsingTree.push_back(str[i]);
    }
    
    int minIndex = min((int)Skill.size(), (int)parsingTree.size());

    for(int i = 0; i < minIndex; i++)
    {
        if(Skill[i] != parsingTree[i])
            return 0;
    }
    
    return 1;
}

int solution(string skill, vector<string> skill_trees) {
    int answer = 0;
    Skill = skill;
    for(auto c : skill)
        m[c] = 1;
    
    for(auto skillTree : skill_trees)
    {
        answer += checkSkill(skillTree);
    }
    
    return answer;
}