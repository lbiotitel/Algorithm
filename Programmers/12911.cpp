#include <string>
#include <vector>

using namespace std;

//그냥 구현 하면 되는 문제인 듯 한데
//왜냐 어차피 100만이라도 이걸 이진수로 만드는 데는 log 시간이 걸리기 때문
//그러면한 16 x 100만 정도라 가능하다

int countOne(int n)
{
    int cnt = 0;
    
    while(n != 0)
    {
        int mod = n % 2;
        if(mod == 1)cnt++;
        n /= 2;
    }
    
    return cnt;
}

int solution(int n) {

    int curCnt = countOne(n);
    
    for(int i = n + 1; i <= 100000000; i++)
    {
        int cnt = countOne(i);
        if(curCnt == cnt)
            return i;
    }
    
}