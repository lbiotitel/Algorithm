#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int N,M;
vector<pair<int,int>> wallPos;
vector<pair<int,int>> virus;
int map[9][9];

int dx[] = {0,1,0,-1};
int dy[] = {1,0,-1,0};

int ans = 0;


void input()
{
    cin >> N >> M;
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            int input; cin >> input;
            if(input == 0)wallPos.push_back({i,j});
            else if(input == 2)virus.push_back({i,j});
            map[i][j] = input;
        }
    }
}

void backUp(int a[9][9], int b[9][9])
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            a[i][j] = b[i][j];
        }
    }
}


int count()
{
    int cnt = 0;
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            if(map[i][j] == 0)cnt++;
        }
    }

    return cnt;
}

void bfs()
{
    queue<pair<int,int>> q;

    for(int i = 0; i < virus.size(); i++)
    {
        q.push(virus[i]);
    }

    int back[9][9] = {0,};

    backUp(back,map);

    while(!q.empty())
    {
        pair<int,int> pos = q.front();
        q.pop();

        for(int i = 0; i < 4; i++)
        {
            int nextX = pos.second + dx[i];
            int nextY = pos.first + dy[i];
            if(nextX < 0 || nextX >= M || nextY < 0 || nextY >= N)continue;
            if(map[nextY][nextX] == 0)
            {
                map[nextY][nextX] = 2;
                q.push({nextY,nextX});
            }
        }
    }

    ans = max(count(),ans);

    backUp(map,back);
}

void solve(int sel,int next)
{
    if(sel == 3)
    {
        bfs();
        return;
    }

    for(int i = next; i < wallPos.size(); i++)
    {
        map[wallPos[i].first][wallPos[i].second] = 1;
        solve(sel+1,i + 1);
        map[wallPos[i].first][wallPos[i].second] = 0;
    }
}

int main()
{
    input();
    solve(0,0);
    cout << ans;
}