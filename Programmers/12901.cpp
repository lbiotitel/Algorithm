#include <string>
#include <vector>
#include <iostream>
using namespace std;

string solution(int a, int b) {
    int monthLookUp[] = { 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    string dayLookUp[] = {"SUN", "MON", "TUE", "WED", "THU", "FRI", "SAT" };
    
    int day = 0;
    for(int i = 0; i < a - 1; i++) day += monthLookUp[i];
    day += b - 1;    
    
    return dayLookUp[((day % 7) + 5)%7];
}