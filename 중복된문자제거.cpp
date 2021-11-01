#include<iostream>
#include<algorithm>
#include<map>

std::map<char,int> map1;
std::map<char,int> map2;
std::string input;

int main()
{   

    std::cin >> input;
    std::transform(input.begin(),input.end(),input.begin(),::toupper);
    for(int i = 0; i < input.size(); i++)
    {
        if(map1.find(input[i]) == map1.end())
        {
            map1.insert({input[i],1});
        }else{
            map1[input[i]]++;
        }
    }

    std::string tmp;
    tmp += input[0];
    map1[input[0]]--;
    map2.insert({input[0],1});

    for(int i = 1; i < input.size(); i++)
    {
        if(tmp.back() > input[i] && map2.find(input[i]) == map2.end())
        {
            while(tmp.size() != 0 && map1[tmp.back()] > 0 && tmp.back() >= input[i])
            {
                map2.erase(tmp.back());
                tmp.pop_back();
            }
            tmp += input[i];
            map2.insert({input[i],1});
        }else{
            if(map2.find(input[i]) == map2.end())
            {
                tmp += input[i];
                map2.insert({input[i],1});
            }
        }
        map1[input[i]]--;
    }

    std::cout << tmp;
}