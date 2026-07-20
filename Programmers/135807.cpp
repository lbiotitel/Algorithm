#include <string>
#include <vector>
#include<iostream>
#include<algorithm>

using namespace std;

int GCD(int a, int b)
{
    if(b == 0) return a;
    return GCD(b,a%b);
}

int GCD(vector<int>& arr)
{
    int gcd = arr[0];
    for(int i = 1; i < arr.size(); i++)
        gcd = GCD(gcd, arr[i]);
    return gcd;
}

int solution(vector<int> arrayA, vector<int> arrayB) {
    int answer = 0;
    
    int gcdA = GCD(arrayA);
    int gcdB = GCD(arrayB);
    
    //cout << gcdA << " " << gcdB;
    
    //gcdA로 B에 있는 애들 되는 지 체크
    //gcd로 나누어 떨어져지 않으면 어차피 gcd의 약수로는 나누어 떨어지지 않음
    bool no = false;
    for(int i = 0; i < arrayB.size(); i++)
    {
        if(arrayB[i] % gcdA == 0)
        {
            no = true;
            break;
        }
    }
    if(!no)answer = max(answer,gcdA);
    
    no = false;
    for(int i = 0; i < arrayA.size(); i++)
    {
        if(arrayA[i] % gcdB == 0)
        {
            no = true;
            break;
        }
    }
    if(!no) answer = max(answer,gcdB);
    
    return answer;
}