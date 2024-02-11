#include<iostream>
#include<string>
#include<algorithm>
#include<queue>
using namespace std;

//모든 육지L 에대해 붙어 있는 육지로 
//bfs탐색을 하여 최단거리로 이동하되 가장 긴시간이 걸리는 육지를
//찾아 계속 값을 갱신하여 보물간의 최단거리를 찾는다. 
//최악의 시간 복잡도는 n*n*n*n으로 시간초과가 나지 않을 것이다.
//왜냐하면 n 이 최대 50 인대 2500개에 대해 전부 계산을 한다해도
// 2500 x 2500 = 1억이하의 수 이기 때문이다 


int W,H;
char map[51][51];
int visited[51][51];

int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

int ans = 0;

void input()
{
    cin >> H >> W;

    for(int i = 0; i < H; i++)
    {
        string input; cin >> input;
        for(int j = 0; j < input.size(); j++)
        {
            map[i][j] = input[j]; 
        }
    }
}

void initVisit()
{
    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < W; j++)
        {
            visited[i][j] = 0;
        }
    }
}

void print()
{
    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < W; j++)
        {
            cout << visited[i][j] << " ";
        }
        cout << "\n";
    }    
}

int bfs(int y, int x)
{
    initVisit();
    queue<pair<int,int>> q;
    q.push({y,x});
    visited[y][x] = 1;
    int maxDistance = 0;

    while(!q.empty())
    {
        pair<int,int> now = q.front();
        q.pop();

        for(int dir = 0; dir < 4; dir++)
        {
            int ny = now.first + dy[dir];
            int nx = now.second + dx[dir];
            if(ny < 0 || ny >= H || nx < 0 || nx >= W)continue;
            if(visited[ny][nx] == 0 && map[ny][nx] == 'L')
            {
                visited[ny][nx] = visited[now.first][now.second] + 1;
                maxDistance = max(maxDistance,visited[ny][nx]);
                q.push({ny,nx});
            }
        }
    }

    //print();

    return maxDistance;
}

void solve()
{
    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < W; j++)
        {
            if(map[i][j] == 'L')
            {
                ans = max(bfs(i,j),ans);
            }
        }
    }
}


int main()
{
    input();
    solve();

    cout << ans - 1;
}