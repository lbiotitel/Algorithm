#include<iostream>



int main()
{
    int N,M;

    int map[11][11];

    std::cin >> N >> M;

    for(int i = 0; i < N; i++)
    {
        std::string input;
        std::cin >> input;
        for(int j = 0; j < input.size(); j++)
        {
            map[i][j] = input[j] - '0';
        }
    }

    for(int i = 0; i < N; i++)
    {
        for(int j = M-1; j >= 0; j--)
        {
            std::cout << map[i][j];
        }
        std::cout << '\n';
    }
}