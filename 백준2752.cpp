#include<iostream>
#include<algorithm>


int arr[3];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    for(int i = 0; i < 3; i ++)std::cin>> arr[i];

    std::sort(arr,arr+3);

    for(int i = 0; i < 3; i++)std::cout << arr[i] << " ";
}