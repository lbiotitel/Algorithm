#include <string>
#include <vector>
#include<iostream>

using namespace std;

int map[101][101];

int Rotate(int x1,int y1, int x2, int y2)
{
    int minNumber = 99999999;
    
    int tmp = map[x1][y1];
    minNumber = min(tmp,minNumber);
    
    for(int i = x1; i < x2; i++)
    {
        map[i][y1] = map[i + 1][y1];
        minNumber = min(map[i][y1],minNumber);
    }
    
    for(int i = y1; i < y2; i++)
    {
        map[x2][i] = map[x2][i + 1];
        minNumber = min(map[x2][i],minNumber);
    }
    
    for(int i = x2; i > x1; i--)
    {
        map[i][y2] = map[i - 1][y2];
        minNumber = min(map[i][y2],minNumber);
    }
    
    for(int i = y2; i > y1; i--)
    {
        map[x1][i] = map[x1][i - 1];
        minNumber = min(map[x1][i],minNumber);
    }
    
    map[x1][y1 + 1] = tmp;

    return minNumber;
}

vector<int> solution(int rows, int columns, vector<vector<int>> queries) {
    vector<int> answer;
    
    int number = 1;
    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < columns; j++)
            map[i][j] = number++;
    }
    
    for(int i = 0; i < queries.size(); i++)
    {
        int minNumber = Rotate(queries[i][0] - 1,queries[i][1] - 1,queries[i][2] - 1,queries[i][3] - 1);
        answer.push_back(minNumber);
    }
    
    return answer;
}