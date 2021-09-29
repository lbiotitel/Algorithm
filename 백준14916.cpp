#include<iostream>
#include<algorithm>

int N;
int dp[100001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;
    
    //dp배열을 -1로 전부 초기화
    for (int i = 0; i <= N; i++)dp[i]=-1;
    

    dp[2] = 1; dp [5] = 1; dp[4] = 2;

    for (int i = 6; i <= N; i++)
    {
        //5원으로 줄 수 있으면 dp에 저장된 값에다 + 1 해서 현재 거스름돈 개수 저장
        if(dp[i-5] != -1)dp[i] = dp[i-5] + 1;
        //2원으로 줄 수 있을 때
        if(dp[i-2] != -1)
        {
            //2원으로 줄 수 있지만 5원으로는 주지 못할 때
            if(dp[i-5] == -1)dp[i] = dp[i-2] + 1;
            //2원 5원 둘다 가능하면 둘중의 최솟값에 + 1 해서 거스름돈 개수 저장
            else dp[i] = std::min(dp[i-2],dp[i-5]) + 1;
        }
    }
    
    std::cout<<dp[N];
}