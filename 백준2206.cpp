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

    //한 노드는 x y 의 좌표와 벽을 부순적이 있는지 상태를 기억해야함
    std::queue<std::pair<int, std::pair<int, int>>> queue;
    //처음노드를 큐에 넣는다
    queue.push({ 0,{0,0} });
    //시작 부분 방문처리
    visited[0][0][0] = 1;

    while (!queue.empty())
    {
        int crash = queue.front().first;
        int y = queue.front().second.first;
        int x = queue.front().second.second;
        queue.pop();

        //도착했을 경우 출력 후 종료
        if (y == N - 1 && x == M - 1)
        {
            std::cout << visited[crash][y][x];
            return 0;
        }

        //상 하 좌 우 탐색
        for (int i = 0; i < 4; i++)
        {
            int ny = y + dy[i];
            int nx = x + dx[i];

            //범위체크
            if (ny < 0 || ny >= N || nx < 0 || nx >= M)continue;
            //이미 방문처리가 되있으면 그 부분을 보지 않고 넘어감
            if (visited[crash][ny][nx] != 0)continue;
            //갈 수 있는 길이면 큐에 넣고 탐색을 함
            if (map[ny][nx] == 0)
            {
                visited[crash][ny][nx] = visited[crash][y][x] + 1;
                queue.push({ crash,{ny,nx} });
            }
            //만약 현재 노드가 부순적이 없는 상태이고 벽이 있다면
            //벽을 부수고 나아가는 상태를 새로 큐에 넣어줌
            if (crash == 0 && map[ny][nx] == 1)
            {
                visited[1][ny][nx] = visited[crash][y][x] + 1;
                queue.push({ 1,{ny,nx} });
            }
        }
    }

    //다 탐색 후 종료 위치 까지 가지 못했으면 -1 출력
    std::cout << "-1";
}