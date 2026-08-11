#include <string>
#include <vector>
#include<algorithm>

using namespace std;

//처음에는 투포인터로 새로운 값을 구할 때 n개 인지 그리고 s가 되면
//그 s에 대한 곱 값을 계속 갱신해주면 될듯하다
//아님 투포인터로 못풀거 같음 일단 모든 경우의 수를 해보는 것은 시간초과 남
//일단 수가 매우클 거 같으니 long long으로
//이진탐색으로? 탐색을 곱이되는 숫자를 탐색해서 실제 이게 곱이 되서 나올 수 있는 수인가 
//확인하다면? 그리디 하게 생각하면 그냥 제일 비슷하게 쪼갠 수가 제일 곱이 크지 않겠나?

typedef long long ll;


vector<int> solution(int n, int s) {
    vector<int> answer;
    
    ll gap = s / n;
    ll remain = s;
    
    if(gap <= 0)
        return {-1};
    
    for(int i = 0; i < n; i++)
    {
        answer.push_back(gap);
        remain -= gap;
    }
    
    ll index = 0;
    while(remain > 0)
    {
        answer[index]++;
        remain--;
        index = (index + 1) % n;
    }
    
    sort(answer.begin(), answer.end());
   
    return answer;
}