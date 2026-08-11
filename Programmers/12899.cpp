#include <string>
#include <vector>
#include<iostream>
#include<cmath>
using namespace std;


string solution(int n) {
    string answer = "";
    int num[] = { 4, 1, 2 };

    while (n > 0) {
        int remainder = n % 3;
        n /= 3;

        if (remainder == 0) 
        {
            n--; 
        }

        answer = to_string(num[remainder]) + answer;
    }

    return answer;
}