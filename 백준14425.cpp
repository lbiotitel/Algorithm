#include<iostream>
#include<map>


std::map<std::string,int> map;
int N,M;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M;

    for(int i = 0; i < N; i++)
    {
        std::string input;
        std::cin >> input;
        map[input] = 1;
    }

    int ans = 0;
    for(int i = 0; i < M; i++)
    {
        std::string input;
        std::cin >> input;
        if(map.find(input) != map.end())
        {
            ans++;
        }
    }

    std::cout << ans;
}