#include<iostream>
#include<queue>

int N;
int K;
int visited[200001];

int main()
{
    std::cin >> N >> K;

    std::queue<int> queue;
    queue.push(N);
    visited[N] = 1;
    int ans = 0;
    int dis = 1000000;
    bool flag = false;
    while(!queue.empty())
    {
        int now = queue.front();
        queue.pop();

        if(now == K)
        {
            if(flag == false)
            {
                flag = true;
                dis = visited[now];
                ans++;
            }else ans++;
        }   
        for(int way = 0; way < 3; way++)
        {
            int next;
            if(way == 0)
            {
                next = now - 1;
            }else if(way == 1)
            {
                next = now + 1;
            }else if(way == 2)
            {
                next = now * 2;
            }
            if(next < 0 || next > 110000)continue;
            if(visited[next] == 0)
            {
                visited[next] = visited[now] + 1;
                queue.push(next);
            }else if(visited[next] == visited[now]+1)
            {
                queue.push(next);
            }
        }
    }


    std::cout << dis-1 << "\n" << ans;
}