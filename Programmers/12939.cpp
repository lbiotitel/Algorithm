#include <string>
#include <vector>

using namespace std;


vector<int> split(string s)
{
    s += " ";
    vector<int> res;
    string tmp = "";
    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] == ' ')
        {
            int value = atoi(tmp.c_str());
            res.push_back(value);
            tmp = "";
        }else tmp += s[i];
    }

    return res;
}

string solution(string s) {
    string answer = "";
    
    int minValue = 2e9;
    int maxValue = -2e9;
    
    vector<int> res = split(s);
    
    for(auto r : res)
    {
        minValue = min(minValue, r);
        maxValue = max(maxValue, r);
    }
    
    answer = to_string(minValue) + " " + to_string(maxValue);

    return answer;
}