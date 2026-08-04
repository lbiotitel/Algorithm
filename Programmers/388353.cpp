#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
#include<queue>

using namespace std;

//알파벳 하나 -> 접근 가능한 컨테이너 외곽에 있는 알파벳을 꺼낸다.
//알파벳이 두번 이면 크레인을 사용해 전체에서 b를 다 꺼낸다.
//flood fill 처럼해서 flood fill이 색칠된 애들의 상 하 좌우를 보고
//특정 문자를 찾으면 그걸 지우면 되지않겠나?
//이걸 편하게 할려면 0,0위치에서 1,1위치로 옮겨서 생가하는게 더 편할듯

char map[55][55];
int visited[55][55];
int N,M;

int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

bool IsValid(int y, int x)
{
    if(y < 0 || y > N + 1 || x < 0 || x > M + 1)
        return false;
    return true;
}


void BFS(int y, int x)
{
    fill(&visited[0][0], &visited[N + 1][M + 1], 0);
    
    queue<pair<int,int>> q;
    visited[y][x] = 1;
    q.push({y,x});
    
    while(!q.empty())
    {
        auto now = q.front();
        q.pop();
        
        for(int dir = 0; dir < 4; dir++)
        {
            int ny = now.first + dy[dir];
            int nx = now.second + dx[dir];
            if(!IsValid(ny,nx))continue;
          
            if(visited[ny][nx] == 0 && map[ny][nx] == '@')
            {
                visited[ny][nx] = 1;
                q.push({ny,nx});
            }
        }
    }
}


void Car(char targetC)
{
    BFS(0,0); //외곽 부분 칠하기
    
    int visited2[55][55];
    
    for(int i = 0; i <= N + 1; i++)
    {
        for(int j = 0; j <= M + 1; j++)
        {
            visited2[i][j] = visited[i][j]; 
        }
    }
    
    for(int i = 0; i <= N + 1; i++)
    {
        for(int j = 0; j <= M + 1; j++)
        {
            if(visited[i][j] == 1)
            {
                //외곽에서 상하좌우를 봤을 때 특정 targetC가 있으면 색칠
                for(int dir = 0; dir < 4; dir++)
                {
                    int ny = i + dy[dir];
                    int nx = j + dx[dir];
                    if(!IsValid(ny,nx))continue;
                    if(map[ny][nx] == targetC)
                    {
                        visited2[ny][nx] = 1;
                    }
                }
            }
        }
    }
    
    
    for(int i = 0; i <= N + 1; i++)
    {
        for(int j = 0; j <= M + 1; j++)
        {
            if(visited2[i][j] == 1)
            {
                map[i][j] = '@';
            }
        }
    }
}


void Crain(char targetC)
{
    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= M; j++)
        {
            if(map[i][j] == targetC)
            {
                map[i][j] = '@';
            }
        }
    }
}


int solution(vector<string> storage, vector<string> requests) {
    int answer = 0;
    
    N = storage.size();
    M = storage[0].size();
    
    fill(&map[0][0], &map[N + 2][M + 2], '@');
    
    //창고를 1,1 위치로 옮김
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            map[i + 1][j + 1] = storage[i][j];
        }
    }
    
    //요청 
    for(int i = 0; i < requests.size(); i++)
    {
        //요청 사이즈 비교
        string req = requests[i];
        if(req.size() == 1)
        {
            //지게차
            Car(req[0]);
        }else if(req.size() == 2)
        {
            //크레인
            Crain(req[0]);
        }
    }
    
    //남은 컨테이너 수 세기
    for(int i = 1; i <= N; i++)
    {
        for(int j = 1; j <= M; j++)
        {
            if(map[i][j] != '@')
                    answer++;
        }
    }
    
    
    return answer;
}