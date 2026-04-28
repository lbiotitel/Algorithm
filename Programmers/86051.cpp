#include <string>
#include <vector>

using namespace std;

int exclude[10] = {0,};

int solution(vector<int> numbers) {
    int answer = 0;
    
    for(int i = 0; i < numbers.size(); i++)
        exclude[numbers[i]] = 1;
    
    for(int i = 1; i <= 9; i++)
    {
        if(exclude[i] == 0)
        {
            answer += i;
        }
    }
    
    return answer;
}