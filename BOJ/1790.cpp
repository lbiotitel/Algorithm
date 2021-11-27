#include <iostream>
#include <vector>
#include <string>


int main(void) {


    int N, K;
    std::string number = "";
    std::string temp;

    std::cin >> N >> K;

    int num = 0;
    for (int i = 1; i <= N; i++) {
        if (num >= K) break;
        temp = std::to_string(i);
        num += temp.length();
    }

    if (num < K)
    {
        std::cout << "-1";
        return 0;
    }
    
    
    std::cout << temp[temp.length() - (num - K) - 1];

}