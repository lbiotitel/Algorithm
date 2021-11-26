#include<iostream>


int x,y;

int solve()
{
    int res = 1;
    if(y > 0 && x > 0)res = 1;
    else if(y > 0 && x < 0)res = 2;
    else if(y < 0 && x < 0)res = 3;
    else res = 4;
    return res;
}

int main()
{
    std::cin >> x >> y;

    std::cout << solve();
}