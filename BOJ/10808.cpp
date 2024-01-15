#include<iostream>
#include<string>
using namespace std;


int arr[27] = {0,};

int main()
{
    string input;
    cin >> input;

    for(int i = 0 ; i < input.size(); i++)
    {
        arr[int(input[i] - 'a')]++;
    }
    
    for(int i = 0; i < 26; i++)
    {
        cout << arr[i] << " ";
    }
    
    return 0;
}