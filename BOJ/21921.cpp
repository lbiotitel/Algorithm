#include<iostream>


int N,X;
int arr[250001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> X;

    int max = 0;
    int sum = 0;
    for(int i = 0; i < N; i++)
    {
        
        std::cin >> arr[i];
        if(max < X){
            sum += arr[i];
            max++;
        }
    }

    max = sum;

    int left = 0;
    int right = X-1;

    int ans = 0;
    int count = 0;

    while(right < N)
    {
        if(sum > max)
        {
            max = sum;
            count = 0;
        }
        if(sum == max)
        {
            count++;
        }
        right++;
        sum += arr[right];
        sum -= arr[left];
        left++;
    }

    if(max == 0)
    {
        std::cout << "SAD";
        return 0;
    }
    std::cout << max << "\n" << count;
}