#include<iostream>
#include<string>
using namespace std;

int N;
typedef long long ll;

bool check(ll num)
{
    int six = 0;
    while(num != 0)
    {
        if(num % 10 == 6)
            six++;
        else 
            six = 0;

        if(six == 3)
            return true;

        num /= 10;
    }

    return false;
}


int main()
{
    cin >> N;

    int current = 1;
    ll number = 666;
    while(true)
    {
        if(current == N)
            break;
        number++;

        if(check(number))
        {
            current++;
        }
    }

    cout << number;
}