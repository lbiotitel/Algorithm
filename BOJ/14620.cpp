#include<iostream>
#include<vector>

int N;
int map[11][11];
int visited[11][11];
std::vector<std::pair<int,int>> pos;
int ans = 10000000;


bool check(int y,int x)
{
    int dy[] = {-1,0,1,0};
    int dx[] = {0,1,0,-1};
    if(visited[y][x] == 1)return false;
    for(int dir = 0; dir < 4; dir++)
    {
        int ny = y + dy[dir];
        int nx = x + dx[dir];
        if(visited[ny][nx] == 1)return false;
    }

    return true;
}

void solve(int depth,int sx,int sum)
{
    if(ans <= sum)return;
    if(depth == 3)
    {
        ans = std::min(ans,sum);
        return;
    }

    for(int i = sx; i < pos.size(); i++)
    {
        if(!check(pos[i].first,pos[i].second))continue;
        visited[pos[i].first][pos[i].second] = 1;
        visited[pos[i].first-1][pos[i].second] = 1;
        visited[pos[i].first+1][pos[i].second] = 1;
        visited[pos[i].first][pos[i].second+1] = 1;
        visited[pos[i].first][pos[i].second-1] = 1;
        sum += map[pos[i].first][pos[i].second];
        sum += map[pos[i].first+1][pos[i].second];
        sum += map[pos[i].first-1][pos[i].second];
        sum += map[pos[i].first][pos[i].second+1];
        sum += map[pos[i].first][pos[i].second-1];
        solve(depth+1,i+1,sum);
        visited[pos[i].first][pos[i].second] = 0;
        visited[pos[i].first-1][pos[i].second] = 0;
        visited[pos[i].first+1][pos[i].second] = 0;
        visited[pos[i].first][pos[i].second+1] = 0;
        visited[pos[i].first][pos[i].second-1] = 0;
        sum -= map[pos[i].first][pos[i].second];
        sum -= map[pos[i].first+1][pos[i].second];
        sum -= map[pos[i].first-1][pos[i].second];
        sum -= map[pos[i].first][pos[i].second+1];
        sum -= map[pos[i].first][pos[i].second-1];
    }
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            std::cin >> map[i][j];
            if(i == 0 || j == 0 || i == N-1 || j == N-1)continue;
            pos.push_back({i,j});
        }
    }

    solve(0,0,0);


    std::cout << ans;
}