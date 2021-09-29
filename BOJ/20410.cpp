#include<iostream>

int m,seed,x1,x2;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);
    
    std::cin >> m >> seed >> x1 >> x2;


    for (int a = 0; a < m; a++)
    {
        for (int c = 0; c < m; c++)
        {
            int tmp = (a * seed + c) % m;
            if(tmp == x1)
            {
                int tmp2 = (a * tmp + c) % m;
                if(tmp2 == x2)
                {
                    std::cout<< a << " " << c;
                    return 0;
                }
            }
        }
    }
    
}