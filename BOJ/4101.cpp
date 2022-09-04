#include<iostream>


int main()
{
    while(true)
    {
        int a;int b;
        std::cin >> a >> b;
        if(a == 0 && b == 0)break;
        if(a > b)
        {
            std::cout << "Yes\n";
        }else{
            std::cout << "No\n";
        }
    }
}