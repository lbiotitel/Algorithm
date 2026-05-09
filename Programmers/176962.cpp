#include <string>
#include <vector>
#include <iostream>
#include<algorithm>
#include<stack>
using namespace std;

struct Node
{
    string subjectName;
    int time;
    int playTime;
};

int ConvertToInt(string time)
{
    string hour = time.substr(0,2);
    string minute = time.substr(3);
    
    int res = stoi(hour) * 60 + stoi(minute);
    return res;
}

bool Cmp(const Node &a , const Node& b)
{
    return a.time < b.time;
}

vector<string> solution(vector<vector<string>> plans) {
    vector<string> answer;
    
    vector<Node> nodes;
    stack<Node> s;
    
    
    for(int i = 0; i < plans.size(); i++)
    {
        nodes.push_back(Node{plans[i][0],ConvertToInt(plans[i][1]),stoi(plans[i][2])});
    }
    
    //시작시간이 빠른 순서대로 정렬
    sort(nodes.begin(), nodes.end(), Cmp);
                        
    for(int i = 0; i < nodes.size(); i++)
    {
        if(i == nodes.size() - 1)
        {
            answer.push_back(nodes[i].subjectName);
            break;
        }
        
        int curTime = nodes[i].time;
        int nextTime = nodes[i + 1].time;
        int availableTime = nextTime - curTime;
        
        //다음 시작 과목 까지의 가용 시간보다 해야할 시간이 작거나 같다면 이 과목은 끝낼 수 있다.
        if(nodes[i].playTime <= availableTime)
        {
            answer.push_back(nodes[i].subjectName);
            //가용시간을 쓰고 남은 자유시간 계산
            int freeTime = availableTime - nodes[i].playTime;
            
            //남은 자유시간동안 스택에 남아있는 과목들 계산
            while(freeTime > 0 && !s.empty())
            {
                if(s.top().playTime <= freeTime)
                {
                    freeTime -= s.top().playTime;
                    answer.push_back(s.top().subjectName);
                    s.pop();
                }else
                {
                    s.top().playTime -= freeTime;
                    freeTime = 0;
                }
            }
        }else
        {
            //가용시간보다 해야할 시간이 크다면 가용시간만 빼주고 스택에 푸쉬
            nodes[i].playTime -= availableTime;
            s.push(nodes[i]);
        }
    }
    
    //아직 끝내지 않은 과목들을 계산
    while (!s.empty()) {
        answer.push_back(s.top().subjectName);
        s.pop();
    }
    
    return answer;
}