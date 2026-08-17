#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

//일단 배열의 크기가 1000이라 n^2 까지는 가능할듯하다
//내가 봤을 땐 그리디하게 a배열은 오름차순 b 배열은 내림차순으로 정렬을하고
//가장 작은 놈과 큰놈을 곱하게 하여 최대한 숫자를 줄여보는 것이 좋을 거 같다

bool cmp(const int& a, const int& b)
{
    return a > b;
}

int solution(vector<int> A, vector<int> B)
{
    int answer = 0;
    
    //a 오름차순 정렬
    sort(A.begin(),A.end());
    //b 내림차순 정렬
    sort(B.begin(),B.end(),cmp);
    
    for(int i = 0; i < A.size(); i++)
    {
        answer += A[i] * B[i];
    }
    
    return answer;
}