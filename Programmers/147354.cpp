#include <string>
#include <vector>
#include<iostream>
#include<algorithm>
using namespace std;

int orderCol;
bool cmp(const vector<int> const &a, const vector<int> const &b)
{
    if(a[orderCol] == b[orderCol])
        return a[0] > b[0];
    return a[orderCol] < b[orderCol];
}

int solution(vector<vector<int>> data, int col, int row_begin, int row_end) {
    int answer = 0;
    
    orderCol = col - 1;
    
    sort(data.begin(),data.end(),cmp);
    
    vector<int> sum;
   
    for(int i = row_begin - 1; i < row_end; i++)
    {
        int S_i = 0;
        for(int j = 0; j < data[i].size(); j++)
        {
            S_i += data[i][j] % (i+1);
        }
        sum.push_back(S_i);
    }
    
    for(int i = 0; i < sum.size(); i++)
        answer ^= sum[i];
    
    return answer;
}