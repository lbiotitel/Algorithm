#include<iostream>
#include<unordered_map>
#include<string>
#include<algorithm>

int N;
char c;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> c;
    if(c >= 'a' && c <= 'z')c=c-'a'+'A';

    for(int i = 0; i < N; i++)
    {   
        std::string input;
        std::cin >> input;
        std::transform(input.begin(), input.end(),input.begin(), ::toupper);
        std::unordered_map<char,int> map;
        std::string tmp;
        for(int j = 0; j < input.size(); j++)
        {
            if(map.find(input[j]) != map.end())continue;
            map.insert({input[j],0});
            tmp += input[j];
        }

        if(map.find(c) != map.end())
        {
            std::cout << tmp;
            std::cout << "\n";
        }
        map.clear();
    }
}