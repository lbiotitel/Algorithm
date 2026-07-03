#include <string>
#include <vector>
#include<queue>
#include<algorithm>
#include<iostream>
using namespace std;

//붕대감기 t초 사용 1초마다 x 회복 t초 연속으로 붕대 성공 -> y 추가 회복
//공격 받지 않아야함
//공격시간으로 오름차순 되있어서 따로 정렬할 필요없음

int solution(vector<int> bandage, int health, vector<vector<int>> attacks) {

    int prevHealTime = 0;
    int maxHp = health;
    queue<pair<int,int>> q;
    
    for(int i = 0; i < attacks.size(); i++)
    {
        q.push(make_pair(attacks[i][0],attacks[i][1]));
    }
    
    float t = 0;
    while(!q.empty())
    {
        if(health <= 0)return -1;
        //만약 공격 받았다면 prevHealTime t로 초기화
        pair<int,int> now = q.front();
        if(now.first == t)
        {
            q.pop();
            prevHealTime = t;
            health -= now.second;
        }else
        {
             health = min(health + bandage[1],maxHp);
        }
        
        if(t - prevHealTime == bandage[0])
        {
            prevHealTime = t;
            health = min(health + bandage[2],maxHp);
        }
        t++;
    }
    
    if(health <= 0)return -1;
    return health;
}