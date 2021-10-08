#include<iostream>

struct DATA
{
    int data;
    int swap = 0;
};


bool compare(DATA &a , const DATA &b)
{
    if(a.data > b.data)a.swap++;
    return a.data > b.data;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    
}