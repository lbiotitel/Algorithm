#include <string>
#include <vector>
#include<iostream>
using namespace std;

vector<vector<int>> solution(vector<int> num_list, int n) {
    vector<vector<int>> answer;
    
    vector<int> tmp;
    
    for(int i = 0; i < num_list.size(); i++)
    {
        if(i % n == 0 && i != 0)
        {
            answer.push_back(tmp);
            tmp.clear();
        }
        tmp.push_back(num_list[i]);
    }
     answer.push_back(tmp);
    
    return answer;
}