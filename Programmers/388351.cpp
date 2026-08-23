#include <string>
#include <vector>

using namespace std;

//그냥 구현을 하면 되는 문제인 거같다
//근데 시작지점부터 탐색하는데 중요한건 7을 넘으면 다시 0으로 가야하는거고
//무엇보다 6 과 7은 이벤트에 영향을 못미치게 넘어가야한다
//여기서 중요한건 전부 int 형태로 만들고 계산하는게 더 편할듯 하다 

int toValue(int time)
{
    int hour = time / 100;
    int min = time % 100;
    
    return hour * 60 + min;
}

int check(int schedule, vector<int> timeLogs, int startDay)
{
    int currentDay = startDay - 1;
    int targetTime = toValue(schedule) + 10;
    for(int i = 0; i < timeLogs.size(); i++)
    {
        if(!(currentDay == 5 || currentDay == 6))
            if(targetTime < toValue(timeLogs[i]))return 0;
        currentDay = (currentDay + 1) % 7;
    }
    
    return 1;
}

int solution(vector<int> schedules, vector<vector<int>> timelogs, int startday) {
    int answer = 0;
    
    for(int i = 0; i < schedules.size(); i++)
    {
        answer += check(schedules[i], timelogs[i], startday);
    }
    
    return answer;
}