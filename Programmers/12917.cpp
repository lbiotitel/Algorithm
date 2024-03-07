#include <string>
#include <vector>
#include<iostream>
#include<algorithm>
using namespace std;

vector<char> v;
string solution(string s) {
    string answer = "";
    
    sort(s.begin(),s.end(),greater<char>());
    
    answer = s;
    
    return answer;
}