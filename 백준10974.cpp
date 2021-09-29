#include<iostream>
#include<vector>

int N;
int visited[9];
std::vector<int> ans;

void rec(int sel)
{
    if(sel == N)
    {
        for (int i = 0; i < N; i++)
        {
            std::cout << ans[i] << " ";
        }
        std::cout<<"\n";
        return;
    }

    for (int i = 1; i <= N; i++)
    {
        if(visited[i] == 0)
        {
            visited[i] = 1;
            ans.push_back(i);
            rec(sel+1);
            visited[i] = 0;
            ans.pop_back();
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    rec(0);
}