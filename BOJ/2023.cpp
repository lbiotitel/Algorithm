#include <iostream>
#include<vector>
#include<math.h>
using namespace std;

int N;

bool Check(int number)
{
    for(int i = 2; i <= sqrt(number); i++)
    {
        if(number % i == 0)
            return false;
    }

    return true;
}

void Solve(int depth, int number)
{
    if(!Check(number))
        return;
    
    if(depth == N)
    {
        cout << number << "\n";
        return;
    }

    for(int i = 1; i <= 9; i++)
    {
        if(depth == 0 && i == 1)
            continue;
        Solve(depth + 1, number * 10 + i);
    }
}

int main() {

    cin >> N;

    Solve(0,0);
    
    return 0;
}