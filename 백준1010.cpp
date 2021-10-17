#include<iostream>

int N,M,T;
typedef long long ll;
int dp[10000];

int fibo(int n)
{
    if(n <= 2)return 1;
    if(dp[n] != 0)return dp[n];
    else return dp[n] = fibo(n-1) + fibo(n-2);
}

int main()
{
    // std::ios::sync_with_stdio(0);
    // std::cin.tie(nullptr);

    // std::cin >> T;

    // for(int i = 0; i < T; i++) 
    // { 
    //     std::cin >> N >> M; 

        
    // }
    
    std::cout << fibo(3) << "\n";
    std::cout << fibo(5) << "\n";
    std::cout << fibo(45) << "\n";
}