#include <string>
#include <vector>
#include<map>
using namespace std;

map<string, int> m;

string solution(vector<string> participant, vector<string> completion) {
    string answer = "";
    
    for(int i = 0; i < completion.size(); i++)
    {
        m[completion[i]]++;
    }
    
    for(int i = 0; i < participant.size(); i++)
    {
        if(m[participant[i]] <= 0)
        {
            return participant[i];
        }else{
            m[participant[i]] -= 1;
        }
    }
    
    return answer;
}