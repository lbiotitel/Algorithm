#include<iostream>

int N;

int main()
{
    std::cin >> N;

    int left = (N*2)-1/2;
    int right = (N*2)-1/2;
    for(int i = 1; i <= (N*2)-1; i++)
    {
        for(int j = 1; j < left-N; j++)std::cout << " ";
        for(int j = left; j <= right; j++)
        {
            std::cout << "*";
        }
        if(i <= ((N*2)-1)/2)
        {
            left--;
            right++;
        }else
        {
            left++;
            right--;
        }
        std::cout << "\n";
    }
}