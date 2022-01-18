#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>

int N;
std::vector<int> scv;
int ans = 10000000;
int visited[61][61][61];
int dmg[][3] = 
{{1,3,9},
{1,9,3},
{9,1,3},
{3,1,9},
{3,9,1},
{9,3,1}};

void solve()
{
    std::queue<std::vector<int>> queue;
    queue.push(scv);
    visited[scv[0]][scv[1]][scv[2]] = 1;
  
    while(!queue.empty())
    {
        std::vector<int> tmp = queue.front();
        queue.pop();

        //체력이 전부 0인지 체크
        bool flag = true;
        for(int i = 0; i < 3; i++)
        {
            if(tmp[i] > 0)
            {
                flag = false;
                break;
            }
        }
        if(flag)
        {
            std::cout << visited[tmp[0]][tmp[1]][tmp[2]] - 1;
            break;
        }

        for(int i = 0; i < 6; i++)
        {
            std::vector<int> next(3);

            for(int j = 0; j < 3; j++)
            {
                next[j] = tmp[j] - dmg[i][j];
                next[j] = std::max(next[j],0);
            }

            if(visited[next[0]][next[1]][next[2]] == 0)
            {
                visited[next[0]][next[1]][next[2]] = visited[tmp[0]][tmp[1]][tmp[2]] + 1;
                queue.push(next);
            }
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        int input;
        std::cin >> input;
        scv.push_back(input);
    }
 
    solve();

}