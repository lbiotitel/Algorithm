#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;
//주어진 조건대로 문제를 풀면 되는 문제인거 같다.

//모든 0을 제거
pair<int,string> removeZero(string s)
{
    string res = "";
    int cnt = 0;
    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] == '1')res += '1';
        else cnt++;
    }
    
    return make_pair(cnt,res);
}

//이진법으로 변환
string toBinary(int number)
{
    if(number / 2 ==  0)
    {
        return "1";
    }
    string res = "";
    res += to_string(number % 2);
    return res + toBinary(number / 2);
}

vector<int> solution(string s) {
    vector<int> answer;
    
    int cnt = 0;
    int zero = 0;
    while(s != "1")
    {
        int prevSize = s.size();
        pair<int,string> r = removeZero(s);
        s = r.second;
        s = toBinary(s.size());
        reverse(s.begin(),s.end());
        cnt++;
        zero += r.first;
    }
    
    answer.push_back(cnt);
    answer.push_back(zero);
    
    return answer;
}