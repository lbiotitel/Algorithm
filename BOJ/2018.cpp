#include<iostream>

int N;

int main()
{
    std::cin >> N;

    int left = 0;
    int right = 0;
    int ans = 1;
    int sum = left + right;
    while(left < N && right < N)
    { 
        if(sum == N)
        {
            ans++;
            right++;
            sum += right;
        }
        if(sum < N)
        {
            right++;
            sum += right;
        }else if(sum > N)
        {
            sum -= left;
            left++;
        }
    }

    std::cout << ans;
}  