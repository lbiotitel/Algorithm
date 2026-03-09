#include <string>
#include <vector>
#include<iostream>

using namespace std;

//주어진 targets가 있을 때 find를 하여 만약 keymap아무것도 없다면 바로 -1return
//있다면 가장 index가 낮은 애를 


vector<int> solution(vector<string> keymap, vector<string> targets) {
    vector<int> answer;
    
    for(int i = 0; i < targets.size(); i++)
    {
        int count = 0;
        bool isPossible = true;
        for(int j = 0; j < targets[i].size(); j++)
        {
            char f = targets[i][j];
            int fIndex = 2e9;
            for(int m = 0; m < keymap.size(); m++)
            {
                int index = keymap[m].find(f);
                if(index != -1)fIndex = min(fIndex, index);
            }
            
            if(fIndex == 2e9)
            {
                isPossible = false;
                break;
            }
            count += fIndex + 1;
        }
        if(isPossible)
            answer.push_back(count);
        else
            answer.push_back(-1);
    }
    
    return answer;
}