#include<iostream>
#include<vector>

int map[10][10];
int h[10][10];
int v[10][10];
int g[10][10];
std::vector<std::pair<int,int>> pos;


//이미쓰인 숫자인지를 체크
bool check(int depth, int number)
{
    number -= 1;
    if(h[pos[depth].first][number] == 1)return false;
    if(v[pos[depth].second][number] == 1)return false;
    if(g[pos[depth].first / 3 * 3 + pos[depth].second / 3][number] == 1)return false;
    return true;
}



void solve(int depth)
{
    if(depth == pos.size())
    {   
        for(int i = 0; i < 9; i++)
        {
            for(int j = 0; j < 9; j++)
            {
                std::cout << map[i][j];
            }
            std::cout << "\n";
        }
        exit(0);
    }

    //1~9부터 숫자를 보면서 현재의 칸에 들어갈 수 있는 숫자를 체크
    for(int i = 1; i <= 9; i++)
    {
       if(check(depth,i))
       {
           h[pos[depth].first][i-1] = 1;
           v[pos[depth].second][i-1] = 1;
           g[pos[depth].first / 3 * 3 + pos[depth].second / 3][i-1] = 1;
           map[pos[depth].first][pos[depth].second] = i;
           solve(depth+1);
           map[pos[depth].first][pos[depth].second] = 0;
           h[pos[depth].first][i-1] = 0;
           v[pos[depth].second][i-1] = 0;
           g[pos[depth].first / 3 * 3 + pos[depth].second / 3][i-1] = 0;
       }
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    for(int i = 0; i < 9; i++)
    {
        std::string input;
        std::cin >> input;
        for(int j = 0;  j < input.size(); j++)
        {
            int col = input[j] - '0';
            map[i][j] = col;
            if(map[i][j] == 0)
            {
                //칸이 0인 좌표를 모두 저장
                pos.push_back({i,j});
            }else{
                //행 열 그리고 3x3 그룹에 대해 쓰인 숫자들을 미리 체크
                h[i][map[i][j]-1] = 1;
                v[j][map[i][j]-1] = 1;
                g[i/3*3+j/3][map[i][j]-1] = 1;
            }
        }  
    }

    solve(0);

}