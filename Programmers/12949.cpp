#include <string>
#include<iostream>
#include <vector>

using namespace std;
//두 행렬을 곱했을 때 나오는 행렬의 크기는 원소1의 행과 원소2의 열이다 
//ex) 3x2 * 2x2 => 3x2
//먼저 행렬의 크기를 정한뒤 행렬의 각각의 원소를 계산한다.
vector<vector<int>> solution(vector<vector<int>> arr1, vector<vector<int>> arr2) {
    vector<vector<int>> answer(arr1.size(),vector<int>(arr2[0].size(),0));
    vector<int> tmp;
    
    for(int i = 0; i < arr1.size(); i++)
    {
        int t = 0;
        for(int y = 0; y < arr2[0].size(); y++)
        {
            for(int x = 0; x < arr2[0].size(); x++)
            {
                t += arr1[i][x] * arr2[x][y]; 
            }
            tmp.push_back(t);
            t = 0;
        }
        
    }

    
    int currentRow = 0;
    int currentCol = 0;
    for(int i = 0; i < tmp.size(); i++)
    {
        if(i % arr2[0].size() == 0 && i!=0)currentRow++;
        answer[currentRow][currentCol++] = tmp[i];
        currentCol = currentCol % arr2[0].size();
    }
    
    return answer;
}