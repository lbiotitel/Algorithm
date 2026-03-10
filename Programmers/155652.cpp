#include <string>
#include <vector>
#include<iostream>
using namespace std;


string solution(string s, string skip, int index) {

    for(int i = 0; i < s.size(); i++)
    {
        char currentChar = s[i];
        
        int moveCnt = 0;
        char nextChar = currentChar;
        while(moveCnt != index)
        {
            nextChar = (((nextChar - 'a') + 1) % 26) + 'a'; 
            int fIndex = skip.find(nextChar);
            if(fIndex != -1)continue;
            moveCnt++;
        }
        
        s[i] = nextChar;
    }
    
    return s;
}