#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
#include<queue>


int T;
bool visited[10001];

void bfs(int sx, int goal)
{
    //
    std::queue<std::pair<int,std::string>> queue;
    //현재 시작점과 현재의 빈명령을 큐에 넣어줌
    queue.push({sx,""});
    //방문배열 초기화
    for (int i = 0; i <= 10000; i++)visited[i] = false;
    //현재 시작점 방문처리
    visited[sx] = true;
    

    while (!queue.empty())
    {
        int now = queue.front().first;
        std::string op = queue.front().second;
        queue.pop();
        if (now == goal)
        {
            //원하는 답에 도착시 그때의 답출력 후 리턴
            std::cout << op << "\n";
            return;
        }

        for (int i = 0; i < 4; i++)
        {
            char cmd;
            int newCur;
            //문제에 주어진 각 연산에 따라 수행
            if (i == 0)
            {
                cmd = 'D';
                newCur = (now * 2) % 10000;
            }
            else if (i == 1)
            {
                cmd = 'S';
                newCur = now - 1;
                if (newCur < 0)newCur = 9999;
            }
            else if (i == 2)
            {
                cmd = 'L';
                newCur = (now % 1000) * 10 + (now / 1000);
            }
            else if (i == 3)
            {
                cmd = 'R';
                newCur = now / 10 + (now % 10) * 1000;
            }

            //새로 탐색할 곳이 방문하지 않았다면 방문해줌
            if (visited[newCur] == false)
            {
                visited[newCur] = true;
                queue.push({ newCur , op + cmd });
            }
        }
    }

}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> T;


    for (int i = 0; i < T; i++)
    {
        int a, b;
        std::cin >> a >> b;
        bfs(a, b);
    }
}


