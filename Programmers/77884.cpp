#include <string>
#include <vector>
#include<iostream>
using namespace std;

int GetCnt(int number)
{
    int cnt = 0;
    for(int i = 1; i <= number; i++)
    {
        if(number % i == 0)cnt++;
    }
    return cnt;
}

int solution(int left, int right) {
    int answer = 0;
    
    for(int i = left; i <= right; i++)
    {
        int cnt = GetCnt(i);
        answer += cnt % 2 == 0 ? i : -i;
    }
    
    return answer;
}