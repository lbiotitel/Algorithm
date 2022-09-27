#include<iostream>

int N = 8;
int arr[10];

int main()
{

    for(int i = 1; i <= N; i++)
    {
        std::cin >> arr[i];
    }

    if(arr[1] == 1)
    {
        for(int i = 1; i <= N; i++)
        {
            if(arr[i] != i)
            {
                std::cout << "mixed";
                return 0;
            }
        }
        std::cout << "ascending";
    }else if(arr[1] == 8)
    {
        for(int i = 8; i >= 1; i--)
        {
            if(arr[N-i+1] != i)
            {
                std::cout << "mixed";
                return 0;
            }
        }
        std::cout << "descending";
    }else{
        std::cout << "mixed";
    }
}