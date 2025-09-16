#include <iostream>
#include<queue>
#include <cstring>
using namespace std;

int S;
int visited[2001][2001];

//bfs 를 통해 3가지의 상태로 전이

int main() {

    cin >> S;

    memset(visited, -1, sizeof(visited));
    queue<pair<int,int>> q;
    visited[1][0] = 0;
    q.push({1,0});

    while(!q.empty())
    {
        int node = q.front().first;
        int board = q.front().second;
        q.pop();
        
        if(node == S)
        {
            cout << visited[node][board];
            break;
        }
        

        //복사
        if(visited[node][node] == -1)
        {
            visited[node][node] = visited[node][board] + 1;
            q.push({node,node});
        }

        
        //붙여넣기
        if(visited[node + board][board] == -1 && board > 0 
            && board + node <= 2000)
        {
            visited[node + board][board] = visited[node][board] + 1;
            q.push({node + board, board});
        }

        //삭제
        if(visited[node - 1][board] == -1 && node > 0)
        {
            visited[node - 1][board] = visited[node][board] + 1;
            q.push({node - 1, board});
        }
    }
    
    return 0;
}