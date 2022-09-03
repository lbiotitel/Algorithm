#include<iostream>


int main()
{
    int N = 10;
    int cnt[42] = {0,};
    for(int i = 0; i < N; i++)
    {
        int number;
        std::cin >> number;
        cnt[number%42] += 1;
    }

    int res = 0;
    for(int i = 0; i < 42; i++)
    {
        if(cnt[i] != 0)res++;
    }

    std::cout << res;
}