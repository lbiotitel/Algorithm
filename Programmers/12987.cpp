#include <string>
#include <vector>
#include <iostream>
#include<algorithm>
using namespace std;

//a 와 b의 길이가 10만이라 n log n 아니면 o(n) 정도로 풀어야한다
//각 원소도 크니 long long으로 잡는게 나을듯
//그리디 하게? 둘다 정렬을 하고 포인터를 옮기면서 풀면 되지않을까?

bool cmp(const int& a, const int& b)
{
    return a > b;
}

typedef long long ll;

int solution(vector<int> A, vector<int> B) {
    int answer = 0;
    
    sort(A.begin(),A.end(),cmp);
    sort(B.begin(),B.end(),cmp);
    
    int aPointer = 0;
    int bPointer = 0;
    
    int N = A.size();
    
    while(aPointer < N && bPointer < N)
    {
        if(A[aPointer] < B[bPointer])
        {
            answer++;
            aPointer++;
            bPointer++;
        }else if(A[aPointer] == B[bPointer])
        {
            aPointer++;
            //bPointer++;
        }else if(A[aPointer] > B[bPointer])
        {
            aPointer++;
        }
    }
    
    
    
    return answer;
}