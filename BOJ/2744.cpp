#include<iostream>
#include<string>


int main()
{
    std::string input;

    std::cin >> input;

    std::string res = "";

    for(int i = 0; i < input.size(); i++)
    {
        if(input[i] >= 'a' && input[i] <= 'z')
        {
            res += (char)(input[i] - 32);
        }else{
            res += (char)(input[i] + 32);
        }
    }

    std::cout << res;
}