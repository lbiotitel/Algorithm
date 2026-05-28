#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;

bool cmp(const vector<int>& a, const vector<int>& b)
{
    return a[1] < b[1];
}

int solution(vector<vector<int>> routes) {
    int answer = 0;
    
    sort(routes.begin(), routes.end(), cmp);
    
    int lastPos = -40000;
    
    for(int i = 0; i < routes.size(); i++)
    {
        int s = routes[i][0];
        int e = routes[i][1];
        if(s > lastPos)
        {
            lastPos = e;
            answer++;
        }
    }
    
    return answer;
}