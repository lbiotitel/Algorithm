#include<iostream>
#include<algorithm>

int N;
long dist[100001];
long oil[100001];
long min = 99999999999;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N - 1; i++)std::cin>>dist[i];
    long cost = 0;
    for(int i = 0; i < N; i++){
        std::cin >> oil[i];
        //현재까지 주유소 리터당 가격이 제일 작을 것을 계속 선택
        min = std::min(min,oil[i]);
        //제일작은 가격을 가진 주유소에서 기름을 넣고 가는 것이 최적
        cost += dist[i] * min;
    }

    std::cout << cost;

}