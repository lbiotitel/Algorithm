#include <string>
#include <vector>
#include<queue>
#include<cmath>
using namespace std;

//1.우선순위큐를 이용하여 가장 작업량이 높은 것부터 나오게 넣음
//2.우선순위큐에서 제일 큰 값을 빼고 -1 한뒤 다시 넣으며 작업량이 제일 큰놈을 낮추어 전체 피로도를 최소화
//3. 다 끝났으면 남아있는 작업을 다 빼내면서 계산

typedef long long ll;
priority_queue<ll> pq;

long long solution(int n, vector<int> works) {
    long long answer = 0;
    
    for(int i = 0; i < works.size(); i++)
        pq.push(works[i]);
    
    for(int i = 0; i < n; i++)
    {
        ll now = pq.top();
        pq.pop();
        now--;
        if(now < 0)now = 0;
        pq.push(now);
    }
    
    while(!pq.empty())
    {
        ll now = pq.top();
        pq.pop();
        answer += now * now;
    }
    
    return answer;
}