#include <iostream>
#include<queue>
#include<algorithm>
#include<cstring>
using namespace std;
/*
수빈이는 동생과 숨바꼭질을 하고 있다. 수빈이는 현재 점 N(0 ≤ N ≤ 100,000)에 있고, 
동생은 점 K(0 ≤ K ≤ 100,000)에 있다. 수빈이는 걷거나 순간이동을 할 수 있다. 만약,
수빈이의 위치가 X일 때 걷는다면 1초 후에 X-1 또는 X+1로 이동하게 된다. 
순간이동을 하는 경우에는 0초 후에 2*X의 위치로 이동하게 된다.
수빈이와 동생의 위치가 주어졌을 때, 수빈이가 동생을 찾을 수 있는 가장 빠른 시간이 몇 초 후인지 구하는 프로그램을 작성하시오.
*/

//걸리시간, 이동한 위치 묶어야함
int N,K;
priority_queue<pair<int,int>> pq;
//방문 배열
int visited[100001];

void Solve()
{
    memset(visited,1000000,sizeof(visited));

    pq.push(make_pair(0,N));
    visited[N] = 1;

    while(!pq.empty())
    {
        pair<int,int> currentNode = pq.top();
        pq.pop();

        int now = currentNode.second;
        int time = -currentNode.first;
        if(now == K)
        {
            cout << time;
            return;
        }
        
        int nextPosCandiate[] = { now - 1, now + 1, now * 2 };
        int nextTimeCandiate[] = { time + 1, time + 1, time };

        for(int i = 0; i < 3; i++)
        {
            int nextPos = nextPosCandiate[i];
            if(0 <= nextPos && nextPos <= 100000)
            {
                int nextTime = nextTimeCandiate[i];
                if(nextTime < visited[nextPos])
                {
                    visited[nextPos] = nextTime;
                    pq.push(make_pair(-nextTime,nextPos));
                }
            }
        }
    }
}

int main() {

    cin >> N >> K;

    Solve();
    
    return 0;
}