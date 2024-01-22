#include<iostream>
#include<string>
using namespace std;

int N;
char map[65][65];
string res = "";

void input()
{
    cin >> N;

    for(int i = 0 ; i < N; i++)
    {
        string input;cin >> input;
        for(int j = 0; j < input.size(); j++)
        {
            map[i][j] = input[j] - '0';
        }
    }
}

//시작위치,현재크기,
void divide(int y,int x, int n)
{
    if(n == 0)return;
    
    char currentNumber = map[y][x];
    bool same = true;
    for(int i = y; i < y + n; i++)
    {
        for(int j = x; j < x + n; j++)
        {
            if(map[i][j] != currentNumber)
            {
                same = false;
                break;
            }
        }
        if(!same)break;
    }


    if(!same)
    {
        res += "(";
        divide(y,x,n / 2);
        divide(y,x + n / 2,n / 2);
        divide(y + n / 2,x,n / 2);
        divide(y + n / 2,x + n / 2,n / 2);       
        res += ")";
    }else{
        if(currentNumber == 1)res += "1";
        else res += "0";
    }
}

void solve()
{
    divide(0,0,N);
}

int main()
{
    input();
    solve();

    cout << res;
}