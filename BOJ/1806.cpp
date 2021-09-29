#include<iostream>
#include<algorithm>

long N,S;
long arr[100001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin>> N >> S;

    for (int i = 0; i < N; i++)
    {
        std::cin >> arr[i];
    }
    

    long left = 0;
    long right = 0;
    long sum = arr[0];
    long ans = 1000000000;

    while(left<=right && right < N)
    {
        if(sum < S)
        {
            right++;
            sum += arr[right];
        }else{
            long length = right - left + 1;
            ans = std::min(length,ans);
            sum -= arr[left];
            left++;
        }
    }
    
    if(ans == 1000000000)
    {
        std::cout<<"0";
        return 0;
    }
    std::cout << ans;
}