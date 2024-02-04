#include<iostream>
using namespace std;

int N;
char map[21][21];
int ans = 2000000000;


void input()
{   
    cin >> N;
    for(int i = 0; i < N; i++)
    {
        string input; cin >> input;
        for(int j = 0; j < input.size(); j++)
        {
            map[i][j] = input[j];
        }
    }
}

void flipRow(int row)
{
    for(int i  = 0; i < N; i++)
    {
        if(map[row][i] == 'H')map[row][i] = 'T';
        else map[row][i] = 'H'; 
    }
}


void flipCol(int col)
{
    for(int i = 0; i < N; i++)
    {
        if(map[i][col] == 'H')map[i][col] =  'T';
        else map[i][col] = 'H';
    }
}

void print()
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            cout << map[i][j];
        }
        cout << "\n";
    }
}

void solve(int row)
{
    if(row == N)
    {
        //행의 모든 경우의 수를 다 뒤집었으면 열중에 
        //가장 t가 많은 곳을 뒤집어 본다
        int sum = 0;
        for(int i = 0; i < N; i++)
        {
            int T = 0;
            int H = 0;
            for(int j = 0; j < N; j++)
            {
                if(map[j][i] == 'H')H++;
                else T++;
            }
            sum += min(T,N - T);
        }
        ans = min(ans,sum);
        //print();
        return;
    }

    //현재행을 안뒤집는 경우
    solve(row+1);

    //현재행을 뒤집는 경우
    char back[21][21];
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            back[i][j] = map[i][j];
        }
    }
    flipRow(row);
    solve(row+1);
    //원상태로 복귀
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            map[i][j] = back[i][j];
        }
    }
}

int main()
{
    input();
    solve(0);

    cout << ans;
}
