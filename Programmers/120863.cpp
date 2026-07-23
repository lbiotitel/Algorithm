#include <string>
#include <vector>
#include<iostream>
using namespace std;

//숫자 뒤에 x가 있는 기점으로 문자를 나누면 되고 x 전에 있는 값들을 그냥 다 더하면 끝일 듯
//시간 복잡도는 너무 작아 고려할 필요도 없다
//결과 값에 상수항은 마지막에 둔다 -> x는 다 모아서 앞에 두면 된다.

vector<string> Split(string& str)
{
    vector<string> res;
    
    string tmp = "";
    for(auto c : str)
    {
        if(c == '+')continue;
        if(c == ' ')
        {
            res.push_back(tmp);
            tmp = "";
        }else
        {
            tmp += c;
        }
    }
    
    if(tmp.size() > 0)res.push_back(tmp);
    
    return res;
}

string solution(string polynomial) {
    string answer = "";

    vector<string> split = Split(polynomial);
    int aSum = 0;
    int bSum = 0;
    for(auto s : split)
    {
        int xIndex = s.find('x');
        if(xIndex != -1)
        {
            if(s.size() == 1)aSum += 1;
            else 
            {
                string number = s.substr(0,s.size() - 1);
                aSum += atoi(number.c_str());
            }
        }else
        {
            bSum += atoi(s.c_str());
        }
    }
    
    if(aSum > 0)answer = aSum == 1 ? "x" : to_string(aSum) + "x";
    if(bSum > 0) answer += aSum == 0 ?  to_string(bSum) : " + " + to_string(bSum); 

    return answer;
}