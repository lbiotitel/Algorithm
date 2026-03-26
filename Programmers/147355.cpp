#include <string>
#include<iostream>
#include <vector>

using namespace std;

int solution(string t, string p) {
    int answer = 0;
    
    int pLen = p.size();
    long pNum = stol(p);
    for(int startIndex = 0; startIndex < t.size() - pLen + 1; startIndex++)
    {
        long parse = stol(t.substr(startIndex, pLen));
        if(pNum >= parse)answer++;
    }
    
    return answer;
}