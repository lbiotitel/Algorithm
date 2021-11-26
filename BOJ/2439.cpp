#include<iostream>


int N;



void solve()
{
    for(int i = 0; i < N; i++)
    {
        for(int j = N-i-1; j > 0; j--)
        {
            std::cout << " ";
        }
        for(int j = 0; j <= i; j++)
        {
            std::cout << "*";
        }
        std::cout << "\n";
    }
}

int main()
{
    std::cin >> N;

    
    solve();
}