#include<iostream>
#include<vector>
#include<algorithm>

int N,D,K;
std::vector<int> student[30001];
std::vector<int> comb;
int ans = 0;
int visited[16];


int check()
{
    int count = 0;
    for(int i = 0; i < N; i++)
    {
        bool isOk = true;
        for(int j = 0; j < student[i].size(); j++)
        {
            if(visited[student[i][j]] != 1)
            {
                isOk=false;
                break;
            }
        }
        if(isOk)count++;
    }

    return count;
}

void solve(int depth,int s)
{
    if(depth == K)
    {
        int res = check();
        ans = std::max(ans,res);
        return;
    }

    for(int i = s; i <= D; i++)
    {
        if(visited[i] == 0)
        {
            visited[i] = 1;
            solve(depth+1,i+1);
            visited[i] = 0;
        }
    }
}


int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> D >> K;

    for(int i = 0; i < N; i++)
    {
        int favor;
        std::cin >> favor;
        for(int j = 0; j < favor; j++)
        {
            int num;
            std::cin >> num;
            student[i].push_back(num);
        }
    }

    solve(0,1);

    std::cout << ans;
}