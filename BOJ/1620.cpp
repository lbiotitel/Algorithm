#include<iostream>
#include<map>
#include<algorithm>


std::map<std::string,int> map1;
std::map<int,std::string> map2;

int main()
{

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    
    int N,M;

    std::cin >> N >> M;

    for(int i = 1; i <= N; i++)
    {
        std::string input;std::cin >> input;
        map2[i] = input;
        map1[input] = i;
    }


    for(int i = 0; i < M; i++)
    {
        std::string input;std::cin >> input;
        if(input[0] >= '0' && input[0] <= '9')
        {
            std::cout << map2[std::atoi(input.c_str())] << "\n";
        }else {
            std::cout << map1[input] << "\n";
        }
    }
}