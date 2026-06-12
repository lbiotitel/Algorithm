#include <string>
#include <vector>
#include<queue>
#include<iostream>

using namespace std;

//트럭이 다리를 건널 수 있는 최소 시간을 구해야한다.
// 다리에는 트럭이 최대 다리 길이 대 까지 올라 갈 수 있다. weight이하 까지의 무게를 견딘다
// weight를 초과하면 안됨
// 큐를 이용해 푸는 문제

struct Truck
{
    int remainTime;
    int weight;
};

int solution(int bridge_length, int weight, vector<int> truck_weights) {
    int answer = 0;
    
    int currentW = 0;
    queue<Truck> waitQ;
    vector<Truck> bridge;
    
    //먼저 트럭을 다 큐에 넣는다,
    for(int i = 0; i < truck_weights.size(); i++)
    {
        waitQ.push(Truck({0,truck_weights[i]}));
    }   
                   
    int time = 0;
    while(true) 
    {
        time++;
        
        for(int i = 0; i < bridge.size(); i++) 
        {
            bridge[i].remainTime--;
        }
        
        if(!bridge.empty() && bridge[0].remainTime <= 0) 
        {
            currentW -= bridge[0].weight; 
            bridge.erase(bridge.begin());
        }
        
        
        //큐가 비었으면 가능한 다리에 다 트럭이 올라감
        if(!waitQ.empty()) {
            Truck currentT = waitQ.front(); 
            
            if(currentW + currentT.weight <= weight && bridge.size() + 1 <= bridge_length) 
            {
                currentT.remainTime = bridge_length; 
                currentW += currentT.weight;
                bridge.push_back(currentT);
                waitQ.pop();
            }
        }
        
        if(waitQ.empty() && bridge.empty())break;
    }

    return time;
}