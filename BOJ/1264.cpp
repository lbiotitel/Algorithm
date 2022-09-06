#include<iostream>
#include<string>

using namespace std;

int main()
{
    
    char arr[] = {'a','e','i','o','u','A','E','I','O','U'};

    while(true)
    {
        std::string input;
        getline(std::cin,input);

        if(input == "#")break;

        int cnt = 0;
        for(int i = 0; i < input.size(); i++)
        {
            for(int j = 0; j < 10; j++)
            {
                if(input[i] == arr[j])
                {
                    cnt += 1;
                }
            }
        }

        std::cout << cnt << "\n";
    }
}