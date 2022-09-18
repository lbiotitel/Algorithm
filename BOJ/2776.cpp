#include<iostream>
#include<unordered_map>



int T;
std::unordered_map<int,int> map;

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);


    std::cin >> T;

    for(int i = 0; i < T; i++)
    {
        int N;std::cin >> N;
        for(int j = 0; j < N; j++)
        {
            int input;std::cin >> input;
            map[input] = 1;
        }
        int M;std::cin >> M;
        for(int j = 0; j < M; j++)
        {
            int input;std::cin >> input;
            if(map[input])std::cout << "1\n";
            else std::cout << "0\n";
        }
        map.clear();
    }
}
