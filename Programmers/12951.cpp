#include <string>
#include <vector>
#include<locale>
#include<iostream>
using namespace std;

//그냥 빈 문자열 기준으로 나눈 다음에 각각의 앞에 있는 문자가 소문자이면 대문자로 바꾸면
//끝인거 같은데?
//나누면 안된다 왜냐하면 공백문자가 연속으로 나올 수 있는 경우도 생각해봐야함

string solution(string s) {
    string answer = "";
    
    s += " ";
    string tmp = "";
    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] == ' ')
        {
            if(tmp == "")answer += ' ';
            else
            {
                //여기서 
                if(tmp[0] >= 'a' && tmp[0] <= 'z')
                    tmp[0] = toupper(tmp[0]);
        
                for(int j = 1; j < tmp.size(); j++)
                {
                    if(tmp[j] >= 'A' && tmp[j] <= 'Z')
                        tmp[j] = tolower(tmp[j]);
                }
                
                answer += tmp + " ";
                tmp = "";
            }
        }else tmp += s[i];
    }
    
    answer.pop_back();
        
    return answer;
}