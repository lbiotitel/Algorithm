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
    while(std::getline(std::cin,input))
    {
        count++;
        if(map.find(input) != map.end())
        {
            map[input]++;
        }else{
            map[input] = 1;
        }
    }    



    std::cout << std::fixed;
    std::cout.precision(4);

    for(auto data:map)
    {
        double tmp = 100/count * data.second;
        std::cout << data.first << " " << tmp << "\n";
    }
}