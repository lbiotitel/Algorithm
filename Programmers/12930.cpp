#include <string>
#include <vector>
#include<sstream>
#include<iostream>

using namespace std;
string changeChar(string str);

//공백을 기준으로 단어를 추출한다.
//추출한 단어는 요구사항과 같이 짝수일 때 대문자 홀수 일떼 소문자로
//홀수와 짝수 구분은 단어의 원소 인덱스 번호로 구분한다.
//대문자의 변환은 소문자 a 와 대문자 A의 차이를 빼거나 더해서 변환 시킨다.
//변활할때 이미 변환할 대문자 소문자이면 변환하면 안됨

string parsingWord(string s)
{
    string res = "";
    string tmp = "";
    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] == ' ')
        {
            res += changeChar(tmp) + " ";
            tmp = "";
        }else tmp += s[i];
    }
    
    if(tmp != "")res += changeChar(tmp);
    
    return res;
}

string changeChar(string str)
{
    string s = str;
    for(int i = 0;i < s.size(); i++)
    {
        if(i % 2 == 0)
        {
            if(s[i] >= 'A' && s[i] <= 'Z')continue;
            s[i] = (char)(s[i] - ('a' - 'A'));
        }else{
            if(s[i] >= 'a' && s[i] <= 'z')continue;
            s[i] = (char)(s[i] + ('a' - 'A'));
        }
    }
    return s;
}

string solution(string s) {
    string answer = "";
    
    answer = parsingWord(s);
    
    return answer;
}