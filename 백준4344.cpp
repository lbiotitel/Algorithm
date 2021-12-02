#include<iostream>
#include<vector>
#include<algorithm>

int C;

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> C;

    for(int i = 0; i < C; i++)
    {
        int N;
        std::cin >> N;
        std::vector<int> vec;
        double avg = 0;
        for(int i = 0; i < N; i++)
        {
            int input;
            std::cin >> input;
            vec.push_back(input);
            avg += input;
        }

        avg /= vec.size();
        int right = 0;
        for(int i = 0; i < N; i++)
        {
            if(vec[i] > avg)right++;
        }

        double per = 100/(double)vec.size();
        double res = per * right;

        std::cout.precision(3);
        std::cout << std::fixed;

        std::cout << res << "%\n";
    }
}