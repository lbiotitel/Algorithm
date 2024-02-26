#include <string>
#include<iostream>
#include<algorithm>
#include <vector>
#include<cmath>

using namespace std;

//먼저 재귀함수로 10진법을 3진법문자열로 변환시킨다.
//뒤집어주고 각각의 원소를 순회하고 각자리의 숫자에 3^index*n을 하고
//전부 더해줘 10진법을 완성시킨다.

string recur(int n)
{
    string res = "";
    string c = to_string(n % 3);
    res = c + res;
    if(n / 3 == 0)
    {
        return res;
    }
    return res + recur(n/3);
}

int toDigit(const string& s)
{
    int res = 0;
    for(int i = 0; i < s.size(); i++)
    {
      res += (s[i]-'0') * pow(3,i);   
    }
    return res;
}

int solution(int n) {
    int answer = 0;
    
    string convert = recur(n);
    
    reverse(convert.begin(),convert.end());

    answer = toDigit(convert);
    
    return answer;
}