#include <string>
#include <vector>
#include<iostream>
using namespace std;

vector<vector<int>> vec;


void recur(int n, int from, int to,int by)
{
    if(n == 1)
    {
        vec.push_back({from,to});
        return;
    }
    
    recur(n-1,from,by,to);
    vec.push_back({from,to});
    recur(n-1,by,to,from);
}

vector<vector<int>> solution(int n) {
    recur(n,1,3,2);
    return vec;
}