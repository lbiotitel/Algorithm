#include<iostream>
#include<string>

using namespace std;

int main()
{

    while(true)
    {
        std::string input;
        getline(cin,input);

        if(input == "END")break;

        for(int i = input.size()-1; i >= 0; i--)
        {
            std::cout << input[i];
        }

        std::cout << "\n";
    }
}