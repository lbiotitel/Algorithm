#include <string>
#include <vector>

using namespace std;

int alpha [27]= {0,};

int solution(string before, string after) {
    int answer = 1;
    
    for(int i = 0; i < before.size(); i++)
    {
        alpha[before[i] - 'a']++;
    }
    
    for(int i = 0; i < after.size(); i++)
    {
        if(alpha[after[i] - 'a'] <= 0)
        {
            return 0;
        }else{
            alpha[after[i] - 'a'] -= 1;
        }
    }
    
    return answer;
}