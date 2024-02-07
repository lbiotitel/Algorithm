#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int W,H;
int map[101][101];
int time = 0;
vector<pair<int,int>> meltPos;
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int ansSize = 0;

void input()
{
    cin >> H >> W;

    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < W; j++)
        {
            cin >> map[i][j];
        }
    }
}  

//남아있는 치즈 체크
bool check()
{
    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < W; j++)
        {
            if(map[i][j] == 1)return true;
        }
    }

    return false;
}

//상하좌우에 공기가 있는 지확인하고 녹는 지점들 표시
void melt()
{
    queue<pair<int,int>> q;
    q.push({0,0});
    map[0][0] = 2;

    while(!q.empty())
    {
        pair<int,int> now = q.front();
        q.pop();

        for(int dir = 0; dir < 4; dir++)
        {
            int nextY =  now.first + dy[dir];
            int nextX = now.second + dx[dir];
            if(nextX < 0 || nextX >= W || nextY < 0 || nextY >= H)continue;
            if(map[nextY][nextX] == 0)
            {
                map[nextY][nextX] = 2;
                q.push({nextY,nextX});
            }
        }
    }

    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < W; j++)
        {
            if(map[i][j] == 1)
            {
                for(int dir = 0; dir < 4; dir++)
                {
                    int ny = i + dy[dir];
                    int nx = j + dx[dir];
                    if(nx < 0 || nx >= W || ny < 0 || ny >= H)continue;
                    if(map[ny][nx] == 2)
                    {
                        meltPos.push_back({i,j});
                        break;
                    }
                }

            }
        }
    }

    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < W; j++)
        {
            if(map[i][j] == 2)map[i][j] = 0;
        }
    }

    ansSize = meltPos.size();

    for(int i = 0; i < meltPos.size(); i++)
    {
        map[meltPos[i].first][meltPos[i].second] = 0;
    }

    meltPos.clear();
}

void print()
{
    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < W; j++)
        {
            cout << map[i][j] << " ";
        }
        cout << "\n";
    }
}

void solve(){
    while(true)
    {
        if(!check())break;
        time++;
        //print();
        melt();
    }
}

int main()
{
    input();
    solve();

    cout << time << '\n';
    cout << ansSize;
}