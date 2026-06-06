#include <string>
#include <vector>
#include<vector>
#include<iostream>
using namespace std;

//일단 프로세스랑 우선순위랑 묶어야 풀이할때 편할듯하다
//주어진대로 만들면 되는 거 같은데...

struct Process
{
    int index;
    int priority;
};

int solution(vector<int> priorities, int location) {
    int answer = 1;
    
    vector<Process> vec;
    
    for(int i = 0; i < priorities.size(); i++)
    {
        vec.push_back(Process({i,priorities[i]}));
    }
    
    
    while(vec.size() > 0)
    {
        Process now = vec[0];
        vec.erase(vec.begin());
        
        //큐에 대기중 프로세스 중에 자기 보다 우선순위가 높은 지 확인
        bool find = false;
        for(int i = 0; i < vec.size(); i++)
        {
            if(vec[i].priority > now.priority)
            {
                //자기보다 큰 우선순위가 있다면 넣고 다음
                vec.push_back(now);
                find = true;
                break;
            }
        }
        
        if(find)continue;
        
        if(now.index == location)
            return answer;
        answer++;
    }
    
    return answer;
}