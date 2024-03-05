#include <string>
#include <vector>
#include<iostream>
#include<cmath>
using namespace std;

vector<char> number;
int primeNumber[10000001] = {0,};
int visited[10] = {0,};
int ans = 0;
bool isPrimeNumber(string& makeNumber)
{
    if(makeNumber == "")return false;
    
    int num = atoi(makeNumber.c_str());
    if(num == 1 || num == 0)return false;

    for(int i = 2; i <= sqrt(num); i++)
    {
        if(num % i == 0)return false;
    }
    
    return true;
}

void recur(int depth,string& makeNumber)
{
    
    if(isPrimeNumber(makeNumber))
    {
        primeNumber[atoi(makeNumber.c_str())] = 1;
    }
    if(depth == number.size())
    {   
        return;
    }
    
    for(int i = 0; i < number.size(); i++)
    {
        if(visited[i] == 0)
        {
            visited[i] = 1;
            makeNumber.push_back(number[i]);
            recur(depth + 1, makeNumber);
            makeNumber.pop_back();
            visited[i] = 0;
        }
    }
}


int solution(string numbers) {
    int answer = 0;
    
    for(int i = 0; i < numbers.size(); i++)
        number.push_back(numbers[i]);
    
    string make = "";
    recur(0, make);
    
    for(int i = 0; i <= 10000001; i++)
    {
        if(primeNumber[i] == 1)ans += 1;
    }
    
    return ans;
}