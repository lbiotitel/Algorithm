#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>

int N, M;
int map[1001][1001];
int visited[2][1001][1001];
int dy[] = { -1,0,1,0 };
int dx[] = { 0,1,0,-1 };

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N >> M;

    for (int i = 0; i < N; i++)
    {
        std::string input;
        std::cin >> input;
        for (int j = 0; j < input.size(); j++)
        {
            map[i][j] = input[j] - '0';
        }
    }

    std::queue<std::pair<int, std::pair<int, int>>> queue;
    queue.push({ 0,{0,0} });
    visited[0][0][0] = 1;

    while (!queue.empty())
    {
        int crash = queue.front().first;
        int y = queue.front().second.first;
        int x = queue.front().second.second;
        queue.pop();

        if (y == N - 1 && x == M - 1)
        {
            std::cout << visited[crash][y][x];
            return 0;
        }
 
        for (int i = 0; i < 4; i++)
        {
            int ny = y + dy[i];
            int nx = x + dx[i];

            if (ny < 0 || ny >= N || nx < 0 || nx >= M)continue;
            if (visited[crash][ny][nx] != 0)continue;
            if (map[ny][nx] == 0)
            {
                visited[crash][ny][nx] = visited[crash][y][x] + 1;
                queue.push({ crash,{ny,nx} });
            }
            if (crash == 0 && map[ny][nx] == 1)
            {
                visited[1][ny][nx] = visited[crash][y][x] + 1;
                queue.push({ 1,{ny,nx} });
            }
        }
    }


    std::cout << "-1";
}