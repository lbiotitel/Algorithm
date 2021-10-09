#include<iostream>
#include<algorithm>
#include<map>

int T,M;
int N;
std::map<int,int> map;


int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> T;


    for(int i = 0; i < T; i++)
    {
        std::cin >> N;

        for(int j = 0; j < N; j++)
        {
            int input;
            std::cin >> input;
            map[input] = 1;
        }

        std::cin >> M;

        for(int j = 0; j < M; j++)
        {
            int input;
            std::cin >> input;
            if(map[input] == 1){
                std::cout << "1\n"; 
            }else std::cout << "0\n";
        }
        map.clear();
    }

}