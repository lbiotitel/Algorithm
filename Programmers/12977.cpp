#include <vector>
#include <iostream>
using namespace std;

bool IsPrime(int num)
{
    vector<int> res;
    for(int i = 1; i <= num; i++)
    {
        if(num % i == 0)res.push_back(i);
    }
    if(res.size() == 2)return true;
    return false;
}

int solution(vector<int> nums) {
    int answer = 0;

    for(int i = 0; i < nums.size(); i++)
    {
        for(int j = i + 1; j < nums.size(); j++)
        {
            for(int m = j + 1; m < nums.size(); m++)
            {
                int sum = nums[i] + nums[j] + nums[m];
                answer += IsPrime(sum) == true ? 1 : 0;
            }
        }
    }

    return answer;
}