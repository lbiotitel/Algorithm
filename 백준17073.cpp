#include<iostream>
#include<vector>


std::vector<double> tree[500001];
int visited[500001];
int N;double W;
double leaf = 0;



//리프노드의 개수 구하기
void findLeaf(int node)
{
    visited[node] = 1;

    int count = 0;
    for(int i = 0; i < tree[node].size(); i++)
    {
        int next = tree[node][i];
        if(visited[next] == 1){
            if(tree[node].size() - 1 == 0)
            {
                leaf++;
                return;
            }
        }
        if(visited[next] == 0)
        {
            findLeaf(next);
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> W;

    for(int i = 0; i < N-1; i++)
    {
        int from,to;
        std::cin >> from >> to;
        tree[from].push_back(to);
        tree[to].push_back(from);
    }

    findLeaf(1);


    //소수점 6번째 자리까지만 출력
    std::cout.precision(6);
    std::cout << std::fixed;

    double ans = W / leaf;

    std::cout << ans;
}