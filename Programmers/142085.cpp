#include <string>
#include <vector>
#include<queue>
#include<iostream>
using namespace std;

typedef long long ll;

//그리디 하게 풀자
//일단 병사를 써서 통과 하면서 그 때 데미지를 우선순위 큐에 넣어둔다
//만약 병사를 더 이상 못쓴다면 우선순위 큐에서 제일 큰 데미지를 꺼내서 
//무적권을 사용해서 그 데미지 만큼 회복한다. 

int solution(int n, int k, vector<int> enemy) {
    int answer = 0;
    
    ll hp = n;
    priority_queue<ll,vector<ll>> pq;
    
    int i = 0;
    for(i = 0; i < enemy.size(); i++)
    {
        ll damage = enemy[i];
        pq.push(damage);
        if(hp < damage)
        {
            if(k > 0 && !pq.empty())
            {
                ll hDamage = pq.top(); pq.pop();
                hp += hDamage - damage;
                k -= 1;
            }else break;
        }else
        {
            hp -= damage;
        }
    }
    
    return i;
}