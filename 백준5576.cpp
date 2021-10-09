#include<iostream>
#include<algorithm>

int W[11];
int K[11];


bool compare(const int &a, const int &b)
{
    return a > b;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    for(int i = 0; i < 10; i++)
    {
        std::cin >> W[i];
    }

    
    for(int i = 0; i < 10; i++)
    {
        std::cin >> K[i];
    }


    std::sort(W,W+10,compare);
    std::sort(K,K+10,compare);

    int sum1 = 0;
    int sum2 = 0;
    for(int i = 0; i < 3; i++){
        sum1 += W[i];
        sum2 += K[i];
    }

    std::cout << sum1 << " " << sum2;
}