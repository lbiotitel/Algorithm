#include <string>
#include <vector>

using namespace std;

//begin ~ end 까지 있는 숫자를 깔아야 하는데
//숫자를 어떻게 채울까? 
//도로가 1 ~ 10000000까지 있는데 end에서 도로의 수를 나누었을 때 몫이 있어야 놓아지는 수 아닐까?
//그중 가장 큰수를 찾았으면 그 수부터 아래로 내려가며 채우면 시간이 되나?




typedef long long ll;

int getMaxBlock(long long n) 
{
    if (n == 1) return 0;

    int maxBlock = 1; 

    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) 
        {
            long long pairedBlock = n / i; 

            if (pairedBlock <= 10000000)
            {
                return pairedBlock;
            }

            maxBlock = i;
        }
    }

    return maxBlock;
}


vector<int> solution(long long begin, long long end) {
    vector<int> answer;
    

    for (long long pos = begin; pos <= end; pos++) 
    {
        answer.push_back(getMaxBlock(pos));
    }
    
    
    return answer;
}