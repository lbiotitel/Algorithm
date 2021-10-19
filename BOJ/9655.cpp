#include<iostream>

int N;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    if(N % 2 == 1)
    {
        std::cout << "SK";
        return 0;
    }

    std::cout << "CY";
}