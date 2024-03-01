#include <string>
#include <vector>
#include<map>
#include<iostream>
#include<algorithm>
using namespace std;
//map에 모든 영단어를 키로 숫자를 값으로 미리 저장해놓는다.
//문자열을 순회하면서 일반 숫자는 건너가고 알파벳이 나오면
//그 때 부터 기록을 한다 계속 기록하다가 map에 있는 키가 된다면
//답에 숫자로 추가해주고 기록은 초기화해 나머지 부분도 계속 탐색을 완료해준다.

vector<string> word;

void registAll()
{
    word.push_back("zero");
    word.push_back("one");
    word.push_back("two");
    word.push_back("three");
    word.push_back("four");
    word.push_back("five");
    word.push_back("six");
    word.push_back("seven");
    word.push_back("eight");
    word.push_back("nine");
}

int solution(string s) {
    
    int answer = 0;
    registAll();
    
    for(int i = 0; i < word.size(); i++)
    {
        if(s.find(word[i]) != -1)
            s.replace(s.find(word[i]),word[i].size(),to_string(i));
    }

    return atoi(s.c_str());
}