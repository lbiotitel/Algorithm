#include<iostream>
#include<queue>

int S,E,K;
int arr[100000];
int visited[100000];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> S >> E >> K;

    for(int i = 0; i < K; i++)
    {
        int where;
        std::cin >> where;
        if(where == E)continue;
        visited[where] = 1;
    }


    std::queue<int> queue;

    queue.push(S);
    arr[S] = 0;
    visited[S] = 1;

    while(!queue.empty())
    {
        int pos = queue.front();queue.pop();
        if(pos == E)
        {
            std::cout << arr[pos];
        }

        for(int i = 0; i < 3; i++)
        {
            int nx;
            switch(i)
            {
                case 0 :
                    nx = pos + 1;
                break;
                case 1 :
                    nx = pos - 1;
                break;
                case 2 :
                    nx = pos + 5;
                break;
            }
            if(nx < 0 || nx > 100000)continue;
            if(visited[nx] == 0)
            {
                arr[nx] = arr[pos] + 1;
                visited[nx] = 1;
                queue.push(nx);
            }
        }
    }

}