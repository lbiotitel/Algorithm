#include<iostream>


int N;

bool solve()
{
    bool res = false;
    if(N % 4 == 0 && N % 100 != 0)res = true;
    if(N % 400 == 0)res = true;
    return res;
}

int main()
{
    std::cin >> N;

    std::cout << solve();
}