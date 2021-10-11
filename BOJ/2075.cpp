#include<iostream>
#include<queue>
#include<algorithm>


int N;
//내림차순 우선순위 큐
std::priority_queue<int,std::vector<int>,std::greater<int>> queue;


int main()
{

    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N * N; i++)
    {
        int input;
        std::cin >> input;
        //큐의 사이즈가 N보다 작으면 그냥 PUSH
        if(queue.size() < N)
        {
            queue.push(input);
        }else{
            //큐의 사이즈가 N보다 크고 만약 입력받은 값이 큐의 TOP (제일작은 원소보다 크면)
            //큐에 맨 처음의 원소를 POP하고 입력값을 넣는다.
            if(queue.top() < input)
            {
                queue.pop();
                queue.push(input);
            }
        }
    }


    //N번째 큰 수 출력
    std::cout << queue.top();
}

