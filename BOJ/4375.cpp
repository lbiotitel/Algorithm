#include<iostream>
using namespace std;

typedef long long ll;

int solve(int input)
{
    ll div = 1;
    int length = 1;

    while(true)
    {
        if(div % input == 0)
        {
            return length;
        }
        div = (div % input * 10 % input) + 1 % input;
        length++;
    }
}

int main()
{
    while(true)
    {
        int input; cin >> input;
        if(cin.eof())break;
        
        cout << solve(input) << "\n";
    }
}