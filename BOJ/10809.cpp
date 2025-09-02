#include<iostream>
#include<string>
using namespace std;

int arr[26] = {-1,};

int main()
{
    for(int i = 0; i < 26; i++)
        arr[i] = -1;

    string input; cin >> input;

    for(int i = 0; i < input.size(); i++)
    {
        if(arr[input[i] - 'a'] == -1)
            arr[input[i] - 'a'] = i;
    }

    for(int i = 0; i < 26; i++)
        cout << arr[i] << " ";
}