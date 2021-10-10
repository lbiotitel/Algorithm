#include<iostream>
#include<vector>
#include<algorithm>

int N;


int main()
{

    std::cin >> N;

    std::vector<int> vec(N*N);
    for(int i = 0; i < N * N; i++)
    {
        int input;
        std::cin >> input;
        vec.push_back(input);
    }

    std::sort(vec.begin(),vec.end());

    std::cout << vec[vec.size()-N];
}

