#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>

int S,E;
int visited[100010];
int ans = 0;

int main()
{
    std::cin >> S >> E;

    std::queue<std::pair<int,int>> queue;

    queue.push({S,0});
    visited[S] = 1;


    while(!queue.empty())
    {
        int now = queue.front().first;
        int dis = queue.front().second;
        queue.pop();

        if(now == E)
        {
            std::cout << dis;
            return 0;
        }

        for(int i = 0; i < 3; i++)
        {
            int next;
            int nextDis = dis;
            switch(i)
            {
                case 0:
                    next = now * 2;     
                break;
                case 1:
                    next = now + 1;
                    nextDis += 1;
                break;
                case 2:
                    next = now - 1;
                    nextDis += 1; 
                break;
            }
            if(next < 0 || next > 100010)continue;
            if(visited[next] == 0)
            {
                visited[next] = 1;
                queue.push({next,nextDis});
            }
        }
    }


}