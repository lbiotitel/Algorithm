#include<iostream>
#include<algorithm>

int N;
int arr[100001];


//내림차순 기준
bool compare(const int &a, const int &b)
{
    return a > b;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)std::cin>>arr[i];

    std::sort(arr,arr+N,compare);

    long long ans = 0;
    for(int i = 0; i < N; i++)
    {  
        if(arr[i] - i > 0)ans += arr[i] - i;
    }

    std::cout << ans;
}