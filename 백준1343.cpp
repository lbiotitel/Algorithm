#include<iostream>


std::string str1 = "AAAA";
std::string str2 = "BB";
std::string input;

bool check()
{
    for(int i = 0; i < input.size(); i++)
    {
        if(input[i] == '.')continue;
        if(input[i] == 'X')return false;
    }

    return true;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> input;
    input += 'E';

    while(!check())
    {
        int remain = 0;
        int startIndex = 0;
        bool checkIndex = false;
        bool isNot = false;
        for(int i = 0; i < input.size(); i++)
        {
            if(input[i] == 'E'){
                if(remain != 4 || remain != 2)isNot=true;
                break;
            }
            if(input[i] == '.')
            {
                if(checkIndex){
                    if(remain != 4 || remain != 2)isNot=true;
                    break;
                }
                else continue;
            }
            if(input[i] == 'X')
            {
                if(!checkIndex)startIndex = i;
                checkIndex = true;
                remain++;
            }
        }

        if(remain >= 4)
        {
            for(int i = startIndex; i < startIndex + 4; i++)
            {
                input[i] = 'A';
            }
            continue;
        }
        else if(remain >= 2)
        {
            for(int i = startIndex; i < startIndex + 2; i++)
            {
                input[i] = 'B';
            }
            continue;
        }if(isNot){
            std::cout << "-1";
            return 0;
        }
    }

    std::cout << input.substr(0,input.size()-1);
}