#include <string>
#include <vector>
#include<iostream>
using namespace std;

//그냥 펄스 수열을 미리 곱해 보면안되나? 둘다? 그리고 부분수열 중에 가장큰놈을
//구했을 때 -1시작 이랑 1시작 중 더큰 놈이 답이 되지않을까? 그러면 시간이 O(4N)정도 나오니
//가능할듯 하다.

typedef long long ll;

long long solution(vector<int> sequence) {
    long long answer = -2e9;
    
    vector<ll> a(sequence.size());
    vector<ll> b(sequence.size());
    
    //1시작 펄스
    int pulse = 1;
    for(int i = 0; i < sequence.size(); i++)
    {
        a[i] = sequence[i] * pulse;
        pulse *= -1;
    }
    
    //-1시작 펄스
    pulse = -1;
    for(int i = 0; i < sequence.size(); i++)
    {
        b[i] = sequence[i] * pulse;
        pulse *= -1;
    }
    
    ll N = sequence.size();
    
    //누적합 
    ll prefixA[500001];
    ll prefixB[500001];
    
    prefixA[0] = 0;
    prefixB[0] = 0;
    
    for(int i = 1; i <= N; i++)
    {
        prefixA[i] = a[i - 1] + prefixA[i - 1];
        prefixB[i] = b[i - 1] + prefixB[i - 1];
        if(prefixA[i] < 0)prefixA[i] = 0;
        if(prefixB[i] < 0)prefixB[i] = 0;
    }
    
    for(int i = 1; i <= N; i++)
    {
        answer = max(answer, prefixA[i]);
    }
    
    for(int i = 1; i <= N; i++)
    {
        answer = max(answer, prefixB[i]);
    }
    
    return answer;
}