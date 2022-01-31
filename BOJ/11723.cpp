#include<iostream>



int n=0,m;

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    std::cin >> m;

    for(int i = 0; i < m; i++)
    {
        std::string input;
        std::cin >> input; 
        if(input == "add")
        {
            int c;std::cin >> c;
            n |= (1 << c);
        }else if(input == "remove")
        {
            int c;std::cin >> c;
            n &= ~(1 << c);
        }else if(input == "check")
        {
            int c;std::cin >> c;
            if(n & (1 << c))std::cout << "1\n";
            else std::cout << "0\n";
        }else if(input == "toggle")
        {
            int c;std::cin >> c;
            n ^= (1<<c);
        }else if(input == "all")
        {
            n = (1 << 21) - 1;
        }else {n = 0;}
    }
}