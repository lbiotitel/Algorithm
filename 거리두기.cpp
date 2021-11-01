#include<iostream>
#include<algorithm>

int N;
int seat[101];
int dp[101];
int max = 0;
int ans = 0;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)std::cin>>seat[i];

    for(int i = 0; i < N; i++)
    {
        if(seat[i] == 0)
        {
            int left = 0;
            int right = 0;
            bool leftFind = false;
            bool rightFind = false;
            for(int j = i - 1; j>=0; j--)
            {
                if(seat[j] == 1){
                    leftFind = true;
                    break;
                }
                left++;
            }
            for(int j = i + 1; j < N; j++)
            {
                if(seat[j] == 1)
                {
                    rightFind = true;
                    break;
                }
                right++;
            }

            if(!leftFind)left = 100000;
            if(!rightFind)right = 100000;

            dp[i] = std::min(left+1,right+1);
        }
    }


    for(int i = 0; i < N; i++)
    {
        if(max < dp[i])
        {
            max = dp[i];
        }
    }

    std::cout << max;

}