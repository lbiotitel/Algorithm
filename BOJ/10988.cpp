#include<iostream>
#include<string>
using namespace std;




bool solve(const string& input)
{
    for(int i = 0; i < input.size() / 2; i++)
    { 
        if(input[i] != input[input.size() - 1 - i])
        return false;
    }
    
    return true;
}

int main()
{
    string input;
    cin >> input;

    if(solve(input))
        cout << "1";
    else
        cout << "0";
}