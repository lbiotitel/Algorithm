#include <string>
#include <vector>

using namespace std;

bool Solve(int x)
{
    int origin = x;
    int sum = 0;
    
    while(x > 0)
    {
        sum += x % 10;
        x /= 10;
    }
    
    if(origin % sum == 0)return true;
    return false;
}

bool solution(int x) {
    return Solve(x);
}