#include <string>
#include <vector>

using namespace std;

string solution(string my_string) {
    string answer = "";
    
    for(int i = 0; i < my_string.size(); i++)
    {
        bool find = false;
        for(int j = 0; j < answer.size(); j++)
        {
            if(my_string[i] == answer[j])
            {
                find = true;
                break;
            }
        }
        if(!find)answer += my_string[i];
    }
    
    return answer;
}