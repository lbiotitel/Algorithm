#include<iostream>
#include<string>
using namespace std;

string input;
int cnt[27] = {0,};


string addString(string str)
{
    string res = str;
    int index = 0;

    for(int i = 0; i < 26; i++)
    {
        if(cnt[i] >= 2)
        {
            for(int j = 0; j < cnt[i]; j += 2)
            {
                res[index] = char(i + 'A');
                res[input.size() - 1 - index] = char(i + 'A');
                index++;
            }
        }
    }

    return res;
} 

int main()
{
    cin >> input;

    for(int i = 0; i < input.size(); i++)
    {
        cnt[input[i]-'A']++;
    }

    int odd = 0;
    int remain;
    for(int i = 0; i < 26; i++)
    {
        if(cnt[i] % 2 == 1)
        {
            odd++;
            cnt[i]--;
            remain = i;
        } 
    }

    if(odd >= 2)
    {
        cout << "I'm Sorry Hansoo\n";
        exit(0);
    }

    string res = "";
    for(int i = 0; i < input.size(); i++)res += ' ';

    res = addString(res);

    if(input.size() % 2 == 1)
        res[input.size() / 2] = char(remain + 'A');

    cout << res;
}