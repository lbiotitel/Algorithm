#include<iostream>

int arr[] = {1,3,2,5,7,4,10};
int store[1000001];

int main()
{

    for(int i = 0; i < 7; i++)
    {
        store[arr[i]]++;
    }

    for(int i = 0; i <= 1000001; i++)
    {
        if(store[i] == 1)
        {
            std::cout << i << " ";
        }
    }
}