#include<iostream>


long N,M;
long arr[10001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin>> N >> M;

    for (int i = 0; i < N; i++)
    {
        std::cin>> arr[i];
    }

    long left = 0;
    long right = 0;
    long sum = arr[0];
    long ans = 0;

    while(left<=right && right < N)
    {
        if(sum < M)
        {
            sum += arr[++right];
        }else
        {
            if(sum == M)
            {
                ans++;
                sum += arr[++right];
                continue;
            }
            if(left == right)
            {
                sum += arr[++right];
            }else{
                sum -= arr[left++];
            }
            
        }
    }
    std::cout<< ans;
}