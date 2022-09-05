#include<iostream>


int main()
{
    int K;
    int N;
    int M;

    std::cin >> K >> N >> M;

    int res = K * N - M;

    std::cout << std::max(res,0);
}