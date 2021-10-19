#include<iostream>

typedef long long ll;
int T;


int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> T;

    for(int i = 0; i < T; i++)
    {
        ll ans = 1;
        int n,m;
        std::cin >> n >> m;
        if(m/2 < n) n = m - n;
        for(int j = m; j > m - n; j--)
        {
            ans *= j;
        }
        for(int j = 1; j <= n; j++)
        {
            ans /= j;
        }
        std::cout << ans << '\n';
    }
}