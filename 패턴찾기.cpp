#include<iostream>


std::string input;
int t;
std::string ans = "";


bool check(std::string& make)
{
    int skip = make.size()-1;
    int count = 0;
    for(int i = 0; i < input.size() - skip; i+=skip+1)
    {
        if(input.substr(i,skip+1) != make)
        {
            return false;
        }else{
            count++;
        }
    }

    if(count <= 1)return false;
    return true;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> input >> t;

    for(int i = 3; i < input.size(); i++)
    {
        std::string tmp = input.substr(0,i);
        if(check(tmp))
        {
            ans = tmp;
        }
    }

    int sum = 0;
    for(int i = 0; i < ans.size(); i++)
    {
        sum += ans[i] - '0';
    }

    int number = 0;
    int remain = 0;
    int calc = t / ans.size();
    number += sum * calc;
    remain = t % ans.size();
    
    if(remain != 0)
    {
        for(int i = 0; i < remain; i++)
        {
            number += ans[i] - '0';
        }
    }

    std::cout << number;
}
