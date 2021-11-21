#include<iostream>
#include<algorithm>
#include<limits.h>
#include<vector>

int N,M,K;

int graph[201][201];
int personArr[201];
int dp[201][201];
std::vector<int> ans;

int main()
{
    std::cin >> N >> M;

    for(int i = 1; i <= N; i++)
        for(int j = 1; j <= N; j++)
        {
            if(i == j)continue;
            dp[i][j] = 1000000;
        }


    
    for(int i = 0; i < M; i++)
    {
        int from,to,dis;
        std::cin >> from >> to >> dis;
        graph[from][to] = dis;
    }


    for(int person = 1; person <= N; person++)
    {
        for(int from = 1; from <= N; from++)
        {
            for(int to = 1; to <= N; to++)
            {
                dp[from][to] = std::min(graph[from][to],graph[from][person]+graph[person][to]);
            }
        }
    }

    std::cin >> K;

    for(int i = 0; i < K; i++)
    {
        std::cin >> personArr[i];
    }


    int max = 1000000;
    for(int i = 1; i <= N; i++)
    {
        int now = 0;
        for(int j = 0; j < K; j++)
        {
            int fri = personArr[j];
            now = std::max(now, dp[fri][i] + dp[i][fri]);
        }

        if(max > now)
        {
            ans.clear();
            ans.push_back(i);
            max = now;
        }else if(max == now)
        {
            ans.push_back(i);
        }
    }


    for(auto data : ans)
    {
        std::cout << data << " ";
    }
}