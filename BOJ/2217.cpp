#include<iostream>
#include<algorithm>

int N;
long arr[100001];
long max = 0;


bool compare(const int &a, const int &b)
{
    return a > b;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        std::cin >> arr[i];
    }

    std::sort(arr,arr+N,compare);

    for(int i = 0; i < N; i++)
    {
        long tmp = arr[i] * (i+1);
        max = std::max(max,tmp);   
    }

    std::cout << max;
}