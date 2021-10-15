#include<iostream>
#include<algorithm>

int N;
long long arr[10001];
long long max1 = 0;
long long max2 = 0;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)std::cin >> arr[i];

    std::sort(arr,arr+N);

    if(N % 2 == 0)
    {
        int left = 0;
        int right = N-1;
        while(left<right)
        {
            max1 = std::max(arr[left] + arr[right],max1);
            left++;
            right--;
        }
    }else
    {
        long long max2 = arr[N-1];
        int left = 0;
        int right = N-2;
        while(left<right)
        {
            max1 = std::max(arr[left] + arr[right],max1);
            left++;
            right--;
        }
    }

    long long ans = std::max(max1,max2);

    std::cout << ans;
}