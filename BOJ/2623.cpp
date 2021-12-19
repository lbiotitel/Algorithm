#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>

int n,m;
std::vector<int> graph[1001];
int indegree[1001];
int visited[1001];
std::vector<int> ans;

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n >> m;

    for(int i = 0; i < m; i++)
    {
        int number;
        std::cin >> number;
        
        std::vector<int> vec;
        for(int j = 0; j < number; j++)
        {
            int input;
            std::cin >> input;
            vec.push_back(input);
        }

        for(int j = 0; j < vec.size(); j++)
        {
            for(int k = j + 1; k < vec.size(); k++)
            {
                graph[vec[j]].push_back(vec[k]);
                indegree[vec[k]]++;
            }
        }
    }    

    std::queue<int> queue;
    for(int i = 1; i <= n; i++)
    {
       if(indegree[i] == 0)queue.push(i);
    }

    while(!queue.empty())
    {
        int now = queue.front();
        queue.pop();

        if(visited[now] == 1)continue;
        ans.push_back(now);
        visited[now] = 1;

        for(int i = 0; i < graph[now].size(); i++)
        {
            int next = graph[now][i];
            indegree[next]--;
            if(indegree[next] == 0)
            {
                queue.push(next);
            }
        }
    }

    if(ans.size() != n)
    {
        std::cout << "0";
        return 0;
    }

    for(int i = 0; i < ans.size(); i++)
    {
        std::cout << ans[i] << "\n";
    }
}