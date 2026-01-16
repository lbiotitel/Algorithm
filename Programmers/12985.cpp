#include <iostream>
#include <vector>
#include<iostream>
#include<cmath>
using namespace std;

int GetDepth(int size)
{
    int cnt = 0;
    while(size != 0)
    {
        size /= 2;
        cnt++;
    }
    return cnt;
}

int solution(int n, int a, int b)
{
    int answer = 1;
    int size = n * 2 - 1;

    int depth = GetDepth(size);
    int aPos = pow(2,depth - 1) + a - 1;
    int bPos = pow(2,depth - 1) + b - 1;

    while(aPos != bPos)
    {
        aPos /= 2;
        bPos /= 2;
        answer++;
    }
    
    
    return answer - 1;
}