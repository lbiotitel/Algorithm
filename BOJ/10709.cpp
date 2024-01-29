#include<iostream>
#include<string>
using namespace std;

int H,W;
short  map[101][101] = {};

void input()
{
    cin >> H >> W;

    for(int i = 0; i < H; i++)
        for(int j = 0; j < W; j++)
            map[i][j] = -1;

    for(int i = 0; i < H; i++)
    {
        string input; cin >> input;
        for(int j = 0; j < input.size(); j++)
        {
            if(input[j] == 'c')
            {
                map[i][j] = 0;
            }
        }
    }
}


void solve()
{
    for(int time = 1; time < 101; time++)
    {
        for(int i = 0; i < H; i++)
        {
            for(int j = W - 1; j > 0; j--)
            {
                if(map[i][j] == -1)
                {
                    if(map[i][j - 1] >= 0)
                    {
                        map[i][j] = time;
                    }
                }
            }
        }
    }
}

int main()
{
    input();
    solve();

    for(int i = 0; i < H; i++)
    {
        for(int j = 0; j < W; j++)
        {
            cout << map[i][j] << " ";
        }
        cout << "\n";
    }
}
