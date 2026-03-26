#include <string>
#include <vector>
#include<map>

using namespace std;

map<char, int> m;

vector<int> solution(string s) {
    vector<int> answer;
    
    for(int i = 0; i < s.size(); i++)
    {
        if(m.find(s[i]) == m.end())
        {
            answer.push_back(-1);
            m[s[i]] = i;
        }else
        {
            answer.push_back(i - m[s[i]]);
            m[s[i]] = i;
        }
    }
    return answer;
}