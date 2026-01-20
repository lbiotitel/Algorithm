#include <vector>
#include<cmath>
using namespace std;


int dp[200001];

int solution(vector<int> nums)
{
    int answer = 0;
    
    for(int i = 0; i < nums.size(); i++)
        dp[nums[i]]++;
    
    for(int i = 0; i <= 200000; i++)
        if(dp[i] > 0)
            answer++;
    
    answer = min(answer, (int)nums.size() / 2);
    
    
    return answer;
}