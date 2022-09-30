#include <string>
#include <vector>

using namespace std;

int ans = 0;

void solve(int depth,int sum,int target,vector<int> &numbers)
{
    if(depth == numbers.size())
    {
        if(sum == target)ans++;
        return;
    }
    
    solve(depth+1,sum+numbers[depth],target,numbers);
    solve(depth+1,sum-numbers[depth],target,numbers);
}


int solution(vector<int> numbers, int target) {

    solve(0,0,target,numbers);
    
    return ans;
}