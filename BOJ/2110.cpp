#include<iostream>
#include<algorithm>

int N,C;
long arr[200001];

bool build(long distance)
{
    long last = arr[0];
    int count = 1;
    for (int i = 1; i < N; i++)
    {
        if(last + distance <= arr[i])
        {
            count++;
            last = arr[i];
        }
    }
    
    if(count >= C)return true;
    else return false;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin>> N >> C;

    for (int i = 0; i < N; i++)
    {
        std::cin>> arr[i];
    }
    
    std::sort(arr,arr+N);

    long start = 0;
    long end = arr[N-1];
    long ans = 0;

    while(start<=end)
    {
        int mid = (start+end) / 2;

        if(build(mid))
        {
            if(ans < mid)ans=mid;
            start = mid + 1;
        }else{
            end = mid - 1;
        }
    }

    std::cout << ans;
}