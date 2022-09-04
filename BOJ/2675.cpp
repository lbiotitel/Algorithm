#include<iostream>
#include<string>

int main()
{
    int T;
    std::cin >> T;


    for(int i = 0; i < T; i++)
    {
        int R;std::string S;
        std::cin >> R >> S;

        std::string result;
        for(int j = 0; j < S.size(); j++)
        {
            for(int k = 0; k < R; k++)
            {
                result += S[j];
            }
        }

        std::cout << result << "\n";
    }
}