#include <string>
#include <vector>
#include<iostream>

using namespace std;

int solution(int n) {
    int answer = 0;
    
    int div = 1234567;
    
    int one = 0;
    int two = 1;
    int sum;
    for(int i = 2; i <= n; i++)
    {
        sum = (one + two) % div;
        one = two;
        two = sum;
    }
    cout << one << " " << two << " " << sum;
    
    return sum;
}