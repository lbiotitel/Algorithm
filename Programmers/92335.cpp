#include <string>
#include <vector>
#include <cmath>
#include <algorithm>
#include <iostream>

using namespace std;

bool is_prime(long long num) {
    if (num < 2) return false;
    for (long long i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) return false;
    }
    return true;
}


string convert(int n, int k) {
    string result = "";
    while (n != 0) {
        result += to_string(n % k);
        n /= k;
    }
    reverse(result.begin(), result.end());
    return result;
}

int solution(int n, int k) {
    int answer = 0;
    string res = convert(n, k);
    
    string temp = "";
    for (char c : res) {
        if (c == '0') {
            if (!temp.empty()) {
                if (is_prime(stoll(temp))) answer++;
                temp = "";
            }
        } else {
            temp += c;
        }
    }

    if (!temp.empty()) {
        if (is_prime(stoll(temp))) answer++;
    }
    
    return answer;
}