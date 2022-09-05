#include<iostream>



int main()
{
    int N;
    std::cin >> N;

    int width = N * 2 - 1;
    int height = N * 2 - 1;

    int left = width / 2;
    int right = width / 2;

    for(int i = 0; i < height; i++)
    {
        for(int j = 0; j < left; j++)
        {
            std::cout << " ";
        }
        for(int j = left; j <= right; j++)
        {
            std::cout << "*";
        }

        if(height / 2 > i)
        {
            left--;
            right++;
        }else{
            left++;
            right--;
        }
        std::cout << "\n";
    }    
}