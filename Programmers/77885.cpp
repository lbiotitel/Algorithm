#include <string>
#include <vector>
#include <algorithm>
#include <iostream>
#include<cmath>

using namespace std;
typedef long long ll;

vector<int> toBinary(ll n) 
{
    vector<int> res;
    while (n > 0) 
    {
        res.push_back(n % 2);
        n /= 2;
    }
    reverse(res.begin(), res.end());
    return res;
}

ll toLong(const vector<int>& binary) 
{
    ll res = 0;
    int len = binary.size();
    for (int i = 0; i < len; i++) 
    {
        res += binary[len - i - 1] * pow(2,i);
    }
    return res;
}

vector<long long> solution(vector<long long> numbers) {
    vector<long long> answer;

    for (auto num : numbers) {
        
        //짝수이면 그냥 + 1을 하면 그게 가장 작으면서 자기보다 큰수
        if (num % 2 == 0) {
            answer.push_back(num + 1);
            continue;
        }
        
        
        //홀수 일때
        vector<int> binary = toBinary(num);

        int zeroIdx = -1;
        for (int i = binary.size() - 1; i >= 0; i--) 
        {
            if (binary[i] == 0) {
                zeroIdx = i;
                break;
            }
        }
    
            
        //0이 있다면 
        if (zeroIdx != -1) 
        {
            //그걸 1로 만들고 뒤에 자리를 0으로 만들면됨
            binary[zeroIdx] = 1;
            binary[zeroIdx + 1] = 0;
        } else 
        {
            //0이 없다면 앞을 10으로 만들어 주면 된다
            binary[0] = 0;
            binary.insert(binary.begin(), 1);
        }

        answer.push_back(toLong(binary));
    }

    return answer;
}