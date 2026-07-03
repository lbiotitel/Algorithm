#include <string>
#include <vector>
#include<unordered_map>
#include<queue>
#include<set>
#include<iostream>
#include<cstring>
using namespace std;

// 일단 bfs나 dfs를 통해 기름들의 크기를 구해놔야하는데 
// 또한 미리 각각의 기름들이 어느 파이프에서 뽑을 수있는지 도 구별해놔야함

// 기름구간 이름, 그리고 파이프

int N,M = 0;
unordered_map<int,int> oilSize; //특정 오일 인덱스의 크기

int visited[501][501];

int dy[] = {0,1,0,-1};
int dx[] = {1,0,-1,0};

bool CheckRange(int y, int x)
{
    if(y < 0 || y >= N || x < 0 || x >= M)
        return false;
    return true;
}

void Bfs(int y, int x, int oilIndex,vector<vector<int>>& land, int pipe)
{
    queue<pair<int,int>> q;
    q.push(make_pair(y,x));
    visited[y][x] = oilIndex;
    int cnt = 1;
    
    while(!q.empty())
    {
        pair<int,int> now = q.front();
        q.pop();
        
        for(int dir = 0; dir < 4; dir++)
        {
            int ny = now.first + dy[dir];
            int nx = now.second + dx[dir];
            if(!CheckRange(ny,nx))continue;
            if(visited[ny][nx] == 0 && land[ny][nx] == 1)
            {
                visited[ny][nx] = oilIndex;
                q.push(make_pair(ny,nx));
                cnt++;
            }
        }
    }
    
    oilSize[oilIndex] = cnt;
}

int solution(vector<vector<int>> land) {
    N = land.size();
    M = land[0].size();
    int answer = 0;
    
    int oilIndex = 0; //오일 인덱스
    int currentOilSize = 0; //현재 파이프의 누적 오일 크기
    int v[510][2501] = {0,}; //[현재 파이프][오일 인덱스] 현재 파이프가 오일인덱스를 방문했는지 여부
    
    for(int i = 0; i < M; i++)
    {
        currentOilSize = 0;
        for(int j = 0; j < N; j++)
        {
            if(land[j][i] == 0)continue;
            if(visited[j][i] == 0)
            {
                oilIndex += 1;
                Bfs(j,i,oilIndex,land,i);
                currentOilSize += oilSize[oilIndex];
                v[i][oilIndex] = 1;
            }else
            {
                //만약 이미 방문했다면
                if(v[i][visited[j][i]] == 0)
                {
                    v[i][visited[j][i]] = 1;
                    currentOilSize += oilSize[visited[j][i]];
                }
            }
        }
        answer = max(currentOilSize,answer);
    }
    
       
    return answer;
}