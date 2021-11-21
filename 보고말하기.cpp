#include<iostream>
#include<string>

int N;

int main()
{
    std::cin >> N;

    std::string str = "1";

    for(int i = 0; i < N-1; i++)
    {
        std::string make;
        char tmp = str[0];
        int count = 1;
        for(int j = 1; j < str.size(); j++)
        {
            if(str[j] == tmp)
            {
                count++;
            }else
            {
                make += tmp;
                make += std::to_string(count);
                tmp = str[j];
                count = 1;
            }
        }
        if(count != 0)
        {
            make += tmp;
            make += std::to_string(count);
        }

        str = make;
    }

    std::cout << str;
}