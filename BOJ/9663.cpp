#include<iostream>
#include<vector>



struct Pos{
    int y;
    int x;
};

std::vector<Pos> sel;
int N;
int ans = 0;
int visitedCol[16];

//겹친 열 대각선 확인
bool check(int y, int x)
{
    if(sel.size() == 0)return true;

    for(int i = 0; i < sel.size(); i++)
    {
        if(std::abs(y - sel[i].y) == std::abs(x - sel[i].x))return false;
    }

    return true;
}

void solve(int depth)
{
    if(depth == N)
    {
        ans++;
        return;
    }

    Pos tmp;
    for(int i = 0; i < N; i++)
    {
        if(!check(depth,i))continue;
        if(visitedCol[i] == 0)
        {
            tmp.y = depth;
            tmp.x = i;
            visitedCol[i] = 1;
            sel.push_back(tmp);
            solve(depth+1);
            visitedCol[i] = 0;
            sel.pop_back();
        }   
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);
    std::cin >> N;

    solve(0);


    std::cout << ans;
}