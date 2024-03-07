#include <string>
#include <vector>
#include<iostream>
#include<algorithm>

using namespace std;

vector<int> solution(vector<int> array, vector<vector<int>> commands) {
    vector<int> answer;
    
    vector<int> v;
    for(int i = 0; i < commands.size(); i++)
    {
        v.clear();
        int start = commands[i][0] - 1;
        int end = commands[i][1] - 1;
        int k = commands[i][2] - 1;
        
        for(int i = start; i <= end; i++)
        {
            v.push_back(array[i]);
        }

        sort(v.begin(), v.end());
        answer.push_back(v[k]);
    }
    

    return answer;
}