#include<iostream>
#include<queue>


int N,K;
int visited[200001];
int trace[200001];
std::queue<int> queue;


void print(int now)
{
    if(now == N)
    {
        std::cout << now << " ";
        return;
    }
    print(trace[now]);
    std::cout << now << " ";
}

int main()
{
    std::cin >> N >> K;

    queue.push(N);
    visited[N] = 1;
    trace[N] = N;

    while(!queue.empty())
    {
        int now = queue.front();queue.pop();

        if(now == K)
        {
            std::cout << visited[now] - 1 << "\n";
            print(K);
            return 0;
        }

        for(int way = 0; way < 3; way++)
        {
            int next;
            if(way == 0)
            {
                next = now + 1;
            }else if(way == 1)
            {
                next = now - 1;
            }else if(way == 2)
            {
                next = now * 2;
            }
            if(next < 0 || next > 110000)continue;
            if(visited[next] == 0){
                visited[next] = visited[now] + 1;
                trace[next] = now;
                queue.push(next);
            }
        }
    }

    
}