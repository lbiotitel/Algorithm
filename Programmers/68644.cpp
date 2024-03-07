#include <string>
#include <vector>
#include<map>
using namespace std;


map<int,int> s;

vector<int> solution(vector<int> numbers) {
    vector<int> answer;
    
    for(int i = 0; i < numbers.size(); i++)
    {
        for(int j = i + 1; j < numbers.size(); j++)
        {
            int sum = numbers[i] + numbers[j];
            s[sum] = 1;
        }
    }
    
    for(auto iter = s.begin(); iter != s.end(); iter++)
    {
        answer.push_back(iter->first);
    }
    
    return answer;
}