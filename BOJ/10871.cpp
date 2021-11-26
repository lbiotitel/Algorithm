#include<iostream>

int N;
int X;

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N >> X;

    for(int i = 0; i < N; i++)
    {
        int input;
        std::cin >> input;
        if(input < X)
        {
            std::cout << input << " ";
        }
    }
}