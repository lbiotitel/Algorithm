#include <string>
#include <vector>

using namespace std;

int atk[] = {5,3,1};

int solution(int hp) {
    int answer = 0;
    
    for(int i = 0; i < 3; i++)
    {
        answer += hp / atk[i];
        hp %= atk[i];
    }
    
    return answer;
}