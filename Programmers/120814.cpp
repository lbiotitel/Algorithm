#include <string>
#include <vector>

using namespace std;

int solution(int n) {
    
    int div = n / 7;
    int remain = n % 7;
    
    if(remain > 0)div++;
    
    return div;
}