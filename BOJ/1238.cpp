#include <iostream>
#include<queue>
#include<vector>
#include<cstring>
#include<algorithm>

// V + E 다익스트라를 X 로부터 하고 나머지 N으로부터 시작해서
// 두 값을 더 한 값이 가장 큰 놈을 찾으면 됨
// X - 다익스트라
// N - 다익스트라 
// X + N  값이 가장 큰 값을 계속 갱신
using namespace std;

int ans = 0;
int N,M,X;
vector<pair<int,int>> graph[1001];
priority_queue<pair<int,int>> pq;
int dp[1001];
int xDp[1001];


void Djikstra(int startNode, bool isX)
{
    int* currentDp = (isX ? xDp : dp);
    for(int i = 1; i <= N; i++)currentDp[i] = 2e9;
    currentDp[startNode] = 0;
    pq.push(make_pair(0,startNode));

    while(!pq.empty())
    {
        pair<int,int> node = pq.top();
        pq.pop();

        int currentNode = node.second;
        int currentDis = -node.first;

        for(int i = 0; i < graph[currentNode].size(); i++)
        {
            pair<int,int> nextNode = graph[currentNode][i];
            int nextPos = nextNode.first; 
            int nextDis = nextNode.second + currentDp[currentNode]; 
            if(nextDis < currentDp[nextPos])
            {
                currentDp[nextPos] = nextDis;
                pq.push(make_pair(-nextDis,nextPos));
            }
        }
    }
}



int main() {

    cin >> N >> M >> X;

    for(int i = 0; i < M; i++)
    {
        int from,to,dis;
        cin >> from >> to >> dis;
        graph[from].push_back({to,dis});
    }

    Djikstra(X,true);

    for(int i = 1; i <= N; i++)
    {
        Djikstra(i,false);
        ans = max(ans, dp[X] + xDp[i]);
    }

    cout << ans;
    
    return 0;
}