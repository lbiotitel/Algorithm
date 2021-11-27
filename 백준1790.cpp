#include <iostream>
#include <vector>
#include <string>


int N, K;

int main(void) {

    std::string str;

    std::cin >> N >> K;

    int len = 0;

    
    for (int i = 1; i <= N; i++) {
        str = std::to_string(i);
        len += str.length();
        if (len >= K) break;
    }

    if (len < K)
    {
        std::cout << "-1";
        return 0;
    }
    
    
    std::cout << str[str.length() - (len - K) - 1];

}