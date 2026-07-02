#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;

//prev 시 10초전으로 이동 10초 미만인 경우는 처음위치로 이동
//next 시 10초뒤로 이동 남은시간이 10초 미만일 경우 마지막 위치로 이동
//오프닝 건너뛰기 오프닝구간 op start op end 사이일 경우 자동으로 오프닝이 끝나는 
//위치로 이동
//그냥 구현 하면 될듯한데 중요한건 분을 초로 바꾸어서 계산하는 게 편할듯 하다

int ToSecond(string videoLen)
{
    string min = videoLen.substr(0,videoLen.find(":"));
    string sec = videoLen.substr(videoLen.find(":") + 1);
    return atoi(min.c_str()) * 60 + atoi(sec.c_str());
}


string ToTime(int time)
{
    int min = time / 60;
    int sec = time % 60;
    string m = to_string(min);
    string s = to_string(sec);
    m += "00" + m;
    s += "00" + s;
    m = m.substr(m.size()-2,2);
    s = s.substr(s.size()-2,2);
    return m + ":" + s;
}

string solution(string video_len, string pos, string op_start, string op_end, vector<string> commands) {

    int videoLen = ToSecond(video_len);
    int currentPos = ToSecond(pos);
    int opStart = ToSecond(op_start);
    int opEnd = ToSecond(op_end);
    
    for(int i = 0; i < commands.size(); i++)
    {
        string command = commands[i];
        //cout << ToTime(currentPos) << "\n"; 
        //오프닝 구간일 경우
        if(opStart <= currentPos && currentPos <= opEnd)
        {
            currentPos = opEnd;   
        }
        
        if(command == "next")
        {
            currentPos = min(currentPos + 10, videoLen);
        }else if(command == "prev")
        {
            currentPos = max(currentPos - 10,0);
        }
    }
    
    if(opStart <= currentPos && currentPos <= opEnd)
    {
        currentPos = opEnd;   
    }
    
    return ToTime(currentPos);
}