#include<iostream>
#include<string>
using namespace std;

int N;
int count[27] = {0,};

int main()
{
    cin >> N;

    for(int i = 0; i < N; i++)
    {
        string input;cin >> input;
        count[input[0] - 'a']++;
    }

    bool flag = false;

    for(int i = 0; i < 26; i++)
    {
        if(count[i] >= 5)
        {
            flag = true;
            cout << (char)(i + 'a');
        }
    }

    if(!flag)cout << "PREDAJA";
}