#include <string>
#include <vector>
#include<iostream>

using namespace std;


int solve(string s)
{
    int res = s.size();

    for(int slice = 1; slice <= s.size() / 2; slice++)
    {
        int count = 1;
        string prevStr = "";
        string currentStr = "";
        string make = "";
        for(int j = 0; j < s.size(); j += slice)
        {
            currentStr = s.substr(j,slice);
            if(currentStr == prevStr)
            {
                count++;
            }else
            {
                if(count > 1)
                    make += to_string(count) + prevStr;
                else 
                    make += prevStr;
                
                prevStr = s.substr(j,slice); 
                count = 1;
            }
        }
        
        if(currentStr == prevStr)
        {
            if(count > 1)
                make += to_string(count) + prevStr;
            else 
                make += prevStr;
        }
        
        int size = make.size();
        res = min(size,res);
    }
    
    return res;
}

int solution(string s) {
    int answer = 0;
    
    answer = solve(s);
    
    return answer;
}