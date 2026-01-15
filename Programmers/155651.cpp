#include <string>
#include <vector>
#include<map>
#include<iostream>
#include<algorithm>
using namespace std;

// 입실시간과 퇴실시간을 1분단위로 map에 저장 (00:00 => 23:59) 정수로 저장
// 입실시간과 퇴실시간을 입력받으면 입실시간부터 1분단위로 퇴실시간 + 10분까지 모든 map에 + 1
// map을 순회하면서 제일 큰 값을 찾으면 그게 필요한 최대 방

int timeMap[24 * 60 + 60 + 1];

int ParsingTime(string time)
{
    int h = stoi(time.substr(0,2));
    int m = stoi(time.substr(3));
    
    return h * 60 + m;
}

int solution(vector<vector<string>> book_time) {
    int answer = 0;
    cout << book_time.size();
    
    for(int i = 0; i < book_time.size(); i++)
    {
        int inTime = ParsingTime(book_time[i][0]);
        int outTime = ParsingTime(book_time[i][1]);
        
        for(int t = inTime; t < outTime + 10; t++)
        {
            timeMap[t]++;
        }
    }
    
    for(int i = 0; i < 60 * 24 + 60 + 1; i++)
    {
        answer = max(answer, timeMap[i]);
    }


    
    return answer;
}