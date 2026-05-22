#include <string>
#include <vector>
#include<iostream>
using namespace std;

//6631675

long long Solve(long long num)
{
    int count = 0;
    
    if(num == 1)return 0;

    while(num)
    {
        if(num == 1)return count;
        if(count > 500)return -1;
    cout << num << " ";
        if(num % 2 == 0)
        {
            num /= 2;
        }else if(num % 2 == 1)
        {
            num = (num * 3) + 1;
        }
        count++;
    }
        
    return count;
}   

int solution(int num) {
    return Solve(num);
}