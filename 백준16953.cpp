#include<iostream>


int a;
int b;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> a >> b;

    int ans = 1;
    int pre = b;
    while(a!=b)
    {
        pre = b;
        if(b%10 == 1)
        {
            b/=10;
            ans++;
        }
        else if(b%2 == 0)
        {
            b/=2;
            ans++;
        }
        if(pre == b || b == 0)
        {
            std::cout << "-1";
            return 0;
        }
    }

    std::cout << ans;
}