#include <string>
#include <vector>
#include<iostream>
#include<cmath>
using namespace std;
typedef long long ll;

/*
 어떤 인덱스가 주어졌을 때 그 인덱스가 1인지 확인하는 법
 일단 최소 조건은 n = 0일때는 1이다
 n = 0  1
 n = 1  1 1 0 1 1
 n = 2  1 1 0 1 1 1 1 0 1 1 0 0 0 0 0 1 1 0 1 1 1 1 0 1 1

*/

int Solve(ll index, int n)
{
    if(n == 0)return 1;
    
    ll size = pow(5, n);
    
    if(index/(size/5) == 2) return 0; 
    return Solve(index%(size/5), n-1);
}

int solution(int n, long long l, long long r) {
    int answer = 0;
    
    for(long long i=l-1; i<r; i++)
    {
        if(Solve(i, n)) answer++;
    }
    
    return answer;
}