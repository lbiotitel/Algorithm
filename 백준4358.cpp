#include<iostream>
#include<map>
#include<string>
#include<math.h>

std::map<std::string,double> map;
int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::string input;

    double count = 0;
    //입력이 없어질때까지 계속 입력
    while(std::getline(std::cin,input))
    {
        count++;
        //map 에 입력받은 나무의 종류가 있으면 그 종류의 나무수 + 1
        if(map.find(input) != map.end())
        {
            map[input]++;
        }else{
            //없다면 나무수를 1로 초기화
            map[input] = 1;
        }
    }    



    std::cout << std::fixed;
    std::cout.precision(4);

    for(auto data:map)
    {
        //각각의 나무의 비율을 계산
        double tmp = 100 / count * data.second;
        std::cout << data.first << " " << tmp << "\n";
    }
}