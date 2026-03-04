#include <string>
#include <vector>
#include<cmath>
#include<algorithm>

using namespace std;

long long solution(int r1, int r2) {
    long long answer = 0;
    //x좌표를 고정시키고 y 좌표들을 찾아 계산
    for (int x = 1; x <= r2; x++) {
        long long y2 = floor(sqrt(pow((long long)r2, 2) - pow((long long)x,2)));
        
        long long y1 = 0;
        if (x < r1) {
            y1 = ceil(sqrt(pow((long long)r1, 2) - pow((long long)x, 2)));
        }

        answer += (y2 - y1 + 1);
    }
    //한분면만 계산한뒤 x 4
    return answer * 4;
}