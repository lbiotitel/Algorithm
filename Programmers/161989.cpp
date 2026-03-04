#include <string>
#include <vector>
#include<iostream>

using namespace std;

int solution(int n, int m, vector<int> section) {
    int answer = 0;

    int lastPaintPos = section[0];
    answer = 1;
    int currentSection = 0;
    for(int i = 1; i < section.size(); i++)
    {
        currentSection = section[i];
        if(currentSection > lastPaintPos + m - 1)
        {
            answer++;
            lastPaintPos = currentSection;
        }
    }    

    
    
    return answer;
}