#include<iostream>



int main()
{

    int arr[5];

    for(int i = 0; i < 5; i++)
    {
        int number; std::cin >> number;
        arr[i] = number;
    }

    int res = 0;
    for(int i = 0; i < 5; i++)
    {
        res += arr[i] * arr[i];
    }


    std::cout << res % 10;
}