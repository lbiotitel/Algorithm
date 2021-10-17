#include<iostream>
#include<algorithm>


double arr[100001];
int N;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)std::cin >> arr[i];

    std::sort(arr,arr+N);

    double ans = arr[N-1] + arr[N-2] / 2;
    for(int i = N-3; i >= 0; i--)
    {
        ans = ans + (arr[i] / 2);
    }

    std::cout << ans;
}