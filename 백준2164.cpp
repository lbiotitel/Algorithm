#include<iostream>
#include<queue>


std::queue<int> queue;
int N;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin>> N;
    
    for (int i = 1; i <= N; i++)
    {
        queue.push(i);
    }

    while(true)
    {
        if(queue.size() == 1)
        {
            std::cout << queue.front();
            return 0;
        }
        queue.pop();
        int tmp = queue.front();
        queue.pop();
        queue.push(tmp);
    }
}