#include<iostream>
#include<vector>
#include<queue>


int N,H,M;
int map[101][101];
int ans[101][101];
int visited[101][101];
int step[101][101];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
std::vector<std::pair<int,int>> person;
std::vector<std::pair<int,int>> avoid;


int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N >> H >> M;

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            std::cin >> map[i][j];
            if(map[i][j] == 2)
            {
                person.push_back({i,j});
            }else if(map[i][j] == 3)
            {
                avoid.push_back({i,j});
            }
        }
    }

    std::queue<std::pair<int,int>> queue;
    for(int i = 0; i < person.size(); i++)
    {
        int y = person[i].first;
        int x = person[i].second;
        queue.push({y,x});
        visited[y][x] = 1;
        step[y][x] = 1;
    }

    while(!queue.empty())
    {
        int y = queue.front().first;
        int x = queue.front().second;
        queue.pop();

        for(int i = 0; i < 4; i++)
        {
            int ny = y + dy[i];
            int nx = x + dx[i];
            if(ny < 0 || ny >= N || nx < 0 || nx >= N)continue;
            if(map[ny][nx] == 1)continue;
            if(visited[ny][nx] == 0)
            {
                step[ny][nx] = step[y][x] + 1;
                visited[ny][nx] = 1;
                queue.push({ny,nx});
            }
        }
    }


    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            if(map[i][j] != 2)
            {
                std::cout << 0 << " ";
            }else
            {
                if(!visited[i][j])
                {
                    std::cout << -1 << " ";
                }else{
                    std::cout << step[i][j] << " ";
                }
            }
        }
        std::cout << "\n";
    }
}