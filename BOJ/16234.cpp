#include<iostream>
#include<vector>
using namespace std;


//모든 나라를 하나의 정점으로본뒤
//dfs를 통해 인접한 정점(나라)들을 탐색하고
//연합이 될 수 있는 곳을 만든다. 
//탐색을 하면서 연합이 될 수 있는 곳들의 좌표를 저장하고
//연합의 총 인구수와 개수를 계속 계산한다
//더이상 연합이 없을때 저장된 연합의 좌표에 인구수/연합의 수 를
//하여 값을 넣어준다.
//그렇게 모든 인구가 이동 못할 때까지 이동시켜
//며칠이 걸렸는지 출력한다.
//n이 최대 50 n*n = 최대 2500이다.
// 모든 나라에 대해 dfs 탐색을 해도 최악의 경우 2500 * 2500이기
//때문에 충분히 가능할 것으로 여겨진다.

int N,L,R;
int map[51][51];
int visited[51][51];
int ans = 0;
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int cnt = 0;
int pop = 0;
vector<pair<int,int>> pos;


void input()
{
    cin >> N >> L >> R;

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            cin >> map[i][j];
        }
    }
}

void clearVisit()
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            visited[i][j] = 0;
        }
    }
    pos.clear();
    cnt = 0;
    pop = 0;
}



void dfs(int y, int x)
{
    pos.push_back({y,x});
    cnt++;
    pop += map[y][x];
    visited[y][x] = 1;

    for(int dir = 0; dir < 4; dir++)
    {
        int ny = y + dy[dir];
        int nx = x + dx[dir];
        if(visited[ny][nx] == 1)continue;
        if(ny < 0 || ny >= N || nx < 0 || nx >= N)continue;
        int diff = abs(map[y][x] - map[ny][nx]);
        if(diff >= L && diff <= R)
        {
            dfs(ny,nx);
        }
    }
}


void back(int a[51][51], int b[51][51])
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            a[i][j] = b[i][j];
        }
    }
}

bool check(int arr[51][51])
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            if(arr[i][j] != map[i][j])
                return false;
        }
    }

    return true;
}


void print()
{
    // for(int i = 0; i < N; i++)
    // {
    //     for(int j = 0; j < N; j++)
    //     {
    //         cout << map[i][j] << " ";
    //     } 
    //     cout << "\n";
    // }

    for(auto data:pos)
    {
        cout << data.first << " : " << data.second << " ";
    }
    cout << "\n";
}

void solve()
{
    for(int i = 0; i <= 2000; i++)
    {
        clearVisit();
        int b[51][51];
        back(b,map);
        for(int y = 0; y < N; y++)
        {
            for(int x = 0; x < N; x++)
            {
                if(visited[y][x] == 0)
                {
                    dfs(y,x);
                    for(auto data:pos)
                    {
                        map[data.first][data.second] = pop/cnt;
                    }
                    pos.clear();
                    pop = 0;
                    cnt = 0;
                }
            }
        }
        if(check(b))
        {
            ans = i;
            break;
        }
    }
}

int main()
{
    input();
    solve();
    cout << ans;
}