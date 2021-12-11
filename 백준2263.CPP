#include<iostream>


int N;
int post[100001];
int in[100001];
int pre[100001];
int idx = 0;

void solve(int index)
{
    if(index < 0 || index >= N)return;
    if(pre[idx] == N)return;
    if(pre[idx] != 0)return;
    pre[idx++] = in[index];

    solve(index-1);
    solve(index+1);
}

int main()
{
    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        std::cin >> in[i];
    }

    for(int i = 0; i < N; i++)
    {
        std::cin >> post[i];
    }

    int root = post[N-1];

    for(int i = 0; i < N; i++)
    {
        if(root == in[i])
        {
            solve(i);
            break;
        }
    }


    for(int i = 0; i < N; i++)
    {
        std::cout << pre[i] << " ";
    }
}