#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
#include<queue>


int T;
bool visited[10001];

void bfs(int sx, int goal)
{
    std::queue<std::pair<int,std::string>> queue;
    queue.push({sx,""});
    for (int i = 0; i <= 10000; i++)visited[i] = false;
    visited[sx] = true;
    

    while (!queue.empty())
    {
        int now = queue.front().first;
        std::string op = queue.front().second;
        queue.pop();
        if (now == goal)
        {
            std::cout << op << "\n";
            return;
        }

        for (int i = 0; i < 4; i++)
        {
            char cmd;
            int newCur;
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


