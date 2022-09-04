#include<iostream>
#include<string>



int main()
{
    std::string number1;
    std::string number2;

    std::cin >> number1 >> number2;

    for(int i = 2; i>=0; i--)
    {
        if((number1[i] - '0') > (number2[i] - '0'))
        {
            std::cout << number1[2] << number1[1] << number1[0] << "\n";
            break;
        }else if((number1[i] - '0') < (number2[i] - '0')){
            std::cout << number2[2] << number2[1] << number2[0] << "\n";
            break;
        }
    }
}