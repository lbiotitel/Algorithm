#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;

int where = 0;
bool cmp(const string& a, const string& b)
{
    if(a[where] == b[where])return a < b;
    else{
        return a[where] < b[where];
    }
}

vector<string> solution(vector<string> strings, int n) {
    vector<string> answer;
    
    where = n;
    
    sort(strings.begin(),strings.end(),cmp);
    
    for(auto data:strings)
    {
        answer.push_back(data);
    }
    
    return answer;
}