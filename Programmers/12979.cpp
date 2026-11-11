#include <iostream>
#include <vector>
using namespace std;

typedef long long ll;

//일단 n의 크기가 1만이니 n Log N아니면 N으로 풀어야함
//저장을 할 수 있나 위치를? -> 못함 너무 n이 큼

int solution(int n, vector<int> stations, int w)
{
    int answer = 0;
    int width = 2 * w + 1;
    int lastPos = 0; //커버된 마지막 위치
    
    for(int i = 0; i < stations.size(); i++)
    {
        ll size = stations[i] - w - lastPos - 1; //비어있는 구간 길이
        if(size > 0)
        {
            int div = size / width;
            int mod = size % width;
            answer += div + min(mod, 1);
        }
        lastPos = stations[i] + w; //커버된 마지막위치 저장
    }
    
    //오른쪽
    int size = n - lastPos;
    
    if(size > 0)
    {
        int div = size / width;
        int mod = size % width;
        answer += div + min(mod, 1);
    }
    

    return (int)answer;
}