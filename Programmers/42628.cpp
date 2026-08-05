#include <string>
#include <vector>
#include<queue>
#include<iostream>
#include<unordered_map>
using namespace std;

//2개의 우선순위 큐를 사용한다. 최대 큐와 최소 큐
//두개의 우선순위 큐에 일단 넣는다. 그리고 숫자를 빼낼때
//두개의 top이 같으면 둘다 뺀다. 만약 다르다면 원래 빼야할 놈에서 뺀다

priority_queue<int> mq;
priority_queue<int, vector<int>,greater<int>> sq; 
unordered_map<int,int> mqm;
unordered_map<int,int> sqm;

vector<int> solution(vector<string> operations) {
    vector<int> answer(2);
    
    for(auto oper : operations)
    {
        int fIndex = oper.find(' ');
        string cmd = oper.substr(0,fIndex);
        int number = atoi(oper.substr(fIndex).c_str());

        if(cmd == "I")
        {
            mq.push(number);
            sq.push(number);
        }else if(cmd == "D")
        {
            if(number == 1)
            {
                //서로 안지워진거 다 지우기
                while(!mq.empty())
                {
                    if(sqm.find(mq.top()) != sqm.end())
                    { 
                        sqm[mq.top()]--;
                        if(sqm[mq.top()] <= 0)
                            sqm.erase(mq.top());
                        mq.pop();
                    }else break;
                }
                
                if(!mq.empty())
                {
                    mqm[mq.top()]++;
                    mq.pop();
                }
            }else if(number == -1)
            {
                while(!sq.empty())
                {
                    if(mqm.find(sq.top()) != mqm.end())
                    { 
                        mqm[mq.top()]--;
                        if(mqm[mq.top()] <= 0)
                            mqm.erase(mq.top());
                        sq.pop();
                    }else break;
                }
                
                if(!sq.empty())
                {
                    sqm[sq.top()]++;
                    sq.pop();
                }
            }
        }
    }
    
    
    //마저 못지운거 지우기
    while(!mq.empty())
    {
        if(sqm.find(mq.top()) != sqm.end())
        { 
            sqm[mq.top()]--;
            if(sqm[mq.top()] <= 0)
                sqm.erase(mq.top());
            mq.pop();
        }else break;
    }
      
    while(!sq.empty())
    {
        if(mqm.find(sq.top()) != mqm.end())
        { 
            mqm[mq.top()]--;
            if(mqm[mq.top()] <= 0)
                mqm.erase(mq.top());
            sq.pop();
        }else break;
    }
    
    
    if(!mq.empty())
        answer[0] = mq.top();
    else 
        answer[0] = 0;
    
    if(!sq.empty())
        answer[1] = sq.top();
    else
        answer[1] = 0;
    
    return answer;
}