#include<iostream>
#include<algorithm>

int N;
int milk[100001];


bool compare(const int &a, const int &b)
{
    return a > b;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)std::cin >> milk[i];

    std::sort(milk,milk+N,compare);

    long long ans = 0;
    for(int i = 0; i < N; i++)
    {
        for(int j = i; j < i + 3; j++)
        {
            if((j+1)%3 == 0)continue;
            ans += milk[j];
        }
        i += 2;
    }

    std::cout << ans;
}